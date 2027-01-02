"""Local lookup of published type and function locations at one immutable Git revision."""
from contextlib import closing
import os
import re
import sqlite3
import subprocess
import threading
import time

from rva_headers import COMPARED

# Only committed C++ and headers. Generated layouts have their own lookup.
SCOPE = (':(glob)reconstruction/**/*.h', ':(glob)reconstruction/**/*.cpp', ':!reconstruction/generated/**')
PATH = re.compile(rb'reconstruction/[A-Za-z0-9_./+-]+\.(?:cpp|h)')
PATTERN = (r'0x[[:xdigit:]]{4,8}|^[[:space:]]*(template[[:space:]]*<[^>]*>[[:space:]]*)?'
           r'(struct|class|enum|union|using)[[:space:]]+')
TYPE = re.compile(r'^\s*(?:template\s*<[^>]*>\s*)?(?:struct|class|enum(?:\s+class)?|union|using)\s+(\w+)')
ADDRESS = re.compile(r'0x[0-9a-fA-F]{4,8}\b')
VERSION = 2
CACHE = 'declaration-lookup.sqlite'


def locations(path, line):
    """Conservative single-line leads, including types outside their namesake header."""
    if path.endswith('.cpp'):
        match = COMPARED.fullmatch(line.strip())
        if match and ADDRESS.fullmatch(match[1]):
            yield hex(int(match[1], 16)), 'function'
        return
    code, _, comment = line.partition('//')
    if match := TYPE.match(code):
        if not code.rstrip().endswith(';') or '{' in code or '=' in code:
            yield match[1], 'type'
    if '(' in code and code.rstrip().endswith(';') and not code.lstrip().startswith('static_assert'):
        for addr in dict.fromkeys(ADDRESS.findall(comment)):
            yield hex(int(addr, 16)), 'declaration'


def git_env():
    # Optional advice must not wait for credentials or fetch blobs in a partial clone.
    return dict(os.environ, GIT_NO_LAZY_FETCH='1', GIT_TERMINAL_PROMPT='0')


def scan(root, rev, paths, deadline):
    for i in range(0, len(paths), 100):
        cmd = ['git', 'grep', '--no-color', '--no-column', '--no-heading', '--no-break',
               '-n', '-z', '-I', '-E', PATTERN, rev, '--', *paths[i:i+100]]
        # Stream the cold scan directly to SQLite, including on machines with little memory.
        with subprocess.Popen(cmd, cwd=root, stdout=subprocess.PIPE, stderr=subprocess.DEVNULL,
                              env=git_env()) as proc:
            timer = threading.Timer(deadline - time.monotonic(), proc.kill)
            timer.start()
            try:
                for row in proc.stdout:
                    source, number, line = row.split(b'\0', 2)
                    path = source.partition(b':')[2]
                    if len(line) > 512 or not PATH.fullmatch(path):
                        continue
                    path = path.decode('ascii')
                    for key, kind in locations(path, line.decode('utf-8', errors='replace')):
                        yield key, kind, path, int(number)
                if proc.wait() not in (0, 1) or time.monotonic() > deadline:
                    raise subprocess.CalledProcessError(proc.returncode, cmd)
            finally:
                timer.cancel()
                if proc.poll() is None:
                    proc.kill()


def refresh(db, root, rev, deadline):
    """Update the index and revision atomically. Delete old paths even on a rename."""
    db.execute('BEGIN IMMEDIATE')
    db.execute('CREATE TABLE IF NOT EXISTS snapshot(version INTEGER, rev TEXT)')
    old = db.execute('SELECT version, rev FROM snapshot').fetchone()
    if old == (VERSION, rev):
        return
    changed = None
    if old and old[0] == VERSION and re.fullmatch('[0-9a-f]{40,64}', str(old[1])):
        diff = subprocess.run(['git', 'diff', '--name-only', '--no-renames', '-z', old[1], rev, '--', *SCOPE],
                              cwd=root, capture_output=True, timeout=3, env=git_env())
        if diff.returncode == 0:
            changed = [p.decode('ascii') for p in diff.stdout.split(b'\0') if PATH.fullmatch(p)]
    if changed is None or len(changed) > 2000:
        db.execute('DROP TABLE IF EXISTS refs')
        db.execute('CREATE TABLE refs(name TEXT, kind TEXT, path TEXT, line INTEGER)')
        db.executemany('INSERT INTO refs VALUES (?, ?, ?, ?)', scan(root, rev, SCOPE, deadline))
        db.execute('CREATE INDEX by_name ON refs(name, kind, path, line)')
        db.execute('CREATE INDEX by_path ON refs(path)')
    else:
        db.executemany('DELETE FROM refs WHERE path=?', [(p,) for p in changed])
        db.executemany('INSERT INTO refs VALUES (?, ?, ?, ?)', scan(root, rev, changed, deadline))
    db.execute('DELETE FROM snapshot')
    db.execute('INSERT INTO snapshot VALUES (?, ?)', (VERSION, rev))


def find(root, ref, keys, limit, cache_dir):
    deadline = time.monotonic() + 10
    rev = subprocess.check_output(['git', 'rev-parse', '--verify', '--end-of-options', ref + '^{commit}'],
                                  cwd=root, text=True, stderr=subprocess.PIPE, timeout=3, env=git_env()).strip()
    cache = cache_dir / CACHE
    cache.parent.mkdir(parents=True, exist_ok=True)
    for attempt in range(2):
        try:
            with closing(sqlite3.connect(cache, timeout=0.1)) as db, db:
                db.set_progress_handler(lambda: time.monotonic() > deadline, 10000)
                refresh(db, root, rev, deadline)
                found = {}
                for key in keys:
                    name = hex(int(key, 16)) if ADDRESS.fullmatch(key) else key
                    found[key] = db.execute('SELECT kind, path, line FROM refs WHERE name=? '
                                            'ORDER BY kind, path, line LIMIT ?', (name, limit)).fetchall()
                return rev, found
        except sqlite3.DatabaseError as exc:
            if attempt or getattr(exc, 'sqlite_errorcode', None) not in (sqlite3.SQLITE_CORRUPT, sqlite3.SQLITE_NOTADB):
                raise
            cache.unlink(missing_ok=True)


def advice(root, cls, callees, cache_dir):
    """Short private location hints. Only public Git locations enter the index."""
    keys = ([cls] if cls else []) + [hex(addr) for addr in sorted(callees)]
    if not keys:
        return []
    try:
        rev, hits = find(root, 'HEAD', keys, 3, cache_dir)
    except (OSError, ValueError, sqlite3.Error, subprocess.SubprocessError):
        return []  # The working-tree hints are independent of this optional lookup.
    lines = []
    for key, matches in hits.items():
        if matches:
            locations = ', '.join(f'{p}:{n}' for _, p, n in matches)
            lines.append(f'{key} at {rev[:12]} (check source and attribution): {locations}')
            if len(lines) == 6:
                break
    return lines
