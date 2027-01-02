"""Private contributor compiler cache. A hit still goes through binding and comparison."""
from hashlib import sha256
import json
from pathlib import Path
import re

# Skip only complete CI symbol lines in the opening comment. In particular, never
# strip a backslash-continued comment, which could change the next line's meaning.
CI_LINE = re.compile(rb'// CI hash:[ \t]*0x[0-9a-fA-F]+[ \t]+[^\s\\]+[ \t]*\r?\n')
VOLATILE = re.compile(rb'__(?:LINE|DATE|TIME|TIMESTAMP)__|##')


def digest(path):
    return sha256(path.read_bytes()).hexdigest()


def fingerprint(data):
    return sha256(json.dumps(data, sort_keys=True).encode()).hexdigest()


def bindings(tdir, root=None, build_id=None):
    """Read before refresh_symbols drops inferred entries, and again after binding."""
    files = [tdir / name for name in ('task.json', 'symbols.json', 'bind-hints.json')]
    if root is not None:
        files.extend([root / 'reports' / build_id / 'symbol-map.json', root / 'data/crt-bind-defaults.json'])
    try:
        return {p.name: digest(p) if p.exists() else None for p in files}
    except OSError:
        return None


def source_key(root, compiled, closure):
    hashes = {}
    for name in closure:
        try:
            blob = (root / name).read_bytes()
        except OSError:
            return None
        if VOLATILE.search(re.sub(rb'\\(?:\r\n?|\n)', b'', blob)):
            return None
        if name == compiled:
            lines = blob.splitlines(keepends=True)
            for i, line in enumerate(lines):
                if line.rstrip(b'\r\n').endswith(b'\\') or (line.strip() and not line.startswith(b'//')):
                    break
                if CI_LINE.fullmatch(line):
                    lines[i] = b''
            blob = b''.join(lines)
        hashes[name] = sha256(blob).hexdigest()
    return hashes


def inputs(root, compiled, closure, recipe, tool, opened, roots, include, *, snapshot, tool_count):
    """Hash the validated closure by its real names and each SDK header by content.

    The caller checked /showIncludes against that closure using the same path and
    case rules as a fresh build. Give up if we cannot account for every SDK entry.
    """
    import unit_build

    if not snapshot or source_key(root, compiled, closure) != snapshot:
        return None
    external = {}
    bases = [Path(p).resolve() for p in roots if p]
    if any((root / name).is_relative_to(base) for name in closure for base in bases):
        return None
    for raw in opened:
        path = (root / raw).resolve() if tool['flavour'] == 'native' else Path(unit_build._norm(raw, root))
        if not any(path.is_relative_to(base) for base in bases):
            if tool['flavour'] != 'wine' or not unit_build.fold_case_toolchain([raw], root, bases[0])[0]:
                continue
        header = path.read_bytes()
        if re.search(rb'__(?:TIME|DATE|TIMESTAMP)__', header):
            return None
        external[str(path)] = sha256(header).hexdigest()
        tool_count -= 1
    if tool_count:
        return None
    if tool['flavour'] == 'wine':
        for name in ('cl', 'msvcenv.sh', 'wine-msvc.sh'):
            path = Path(tool['root']) / 'bin/x64' / name
            external[str(path)] = digest(path) if name != 'wine-msvc.sh' or path.exists() else None
    tools = Path(__file__).parent
    code = {name: digest(tools / name) for name in ('contrib.py', 'contrib_reuse.py', 'object_shape.py',
                                                    'verifier/unit_build.py', 'verifier/toolsets.py')}
    return fingerprint([str(root), compiled, snapshot, recipe, tool, opened, external, include, code])


def evidence(run, summary):
    files = ['build-record.json', 'candidate.obj', 'summary.json']
    for row in summary['functions']:
        if row['result'] != 'pass' or not re.fullmatch('0x[0-9a-fA-F]+', row['rva']):
            return None
        files.append(row['rva'] + '/report.json')
    proof = {name: digest(run / name) for name in files}
    build = json.loads((run / 'build-record.json').read_bytes())
    if build['object_sha256'] == proof['candidate.obj']:
        return proof


def remember(run, summary, key, opened, root=None, build_id=None):
    """Missing inputs or interrupted writes just cause a rebuild."""
    try:
        if not key or not summary['functions'] or summary['compiler'] != 'pinned':
            return
        proof = evidence(run, summary)
        bound = bindings(run.parent.parent, root, build_id)
        if proof and bound:
            record = dict(key=key, opened=opened, evidence=proof, bindings=bound)
            record['checksum'] = fingerprint(record)
            (run / 'local-object.json').write_text(json.dumps(record), encoding='utf-8')
    except (OSError, ValueError, KeyError, TypeError):
        return


def previous(run, bound, calculate):
    """Only the immediately preceding, passing run is eligible. Corruption is a miss."""
    try:
        tdir = run.parent.parent
        record = json.loads((run / 'local-object.json').read_bytes())
        if record.pop('checksum') != fingerprint(record) or not bound or bound != record['bindings']:
            return None
        opened = record['opened']
        if not isinstance(opened, list) or not all(isinstance(p, str) and p for p in opened):
            return None
        summary = json.loads((run / 'summary.json').read_bytes())
        if (summary != json.loads((tdir / 'last-compare.json').read_bytes())
                or summary['run'] != int(run.name) or summary['task'] != tdir.name
                or summary['compiler'] != 'pinned' or summary['practice'] or not summary['functions']
                or any(summary[k] for k in ('refused_headers', 'refused_source', 'stale_ci_hashes'))):
            return None
        proof = evidence(run, summary)
        if not proof or proof != record['evidence']:
            return None
        key = calculate(opened)
        if not key or key != record['key']:
            return None
        blob = (run / 'candidate.obj').read_bytes()
        origin = summary.get('compiled_in', summary['run'])
        if type(origin) is int and 1 <= origin <= int(run.name) and sha256(blob).hexdigest() == proof['candidate.obj']:
            return blob, opened, key, origin
    except (OSError, ValueError, KeyError, TypeError, AttributeError, RecursionError):
        return None
