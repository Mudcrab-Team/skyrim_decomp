#!/usr/bin/env python3
"""Optional private hints: inline helpers a function appears to contain, and the shared headers to try first.

    python3 tools/pattern_hints.py 0x<rva> [0x<rva> ...]

`./sr start`, `./sr facts`, `./sr sheet` and `tools/sheet.py` print the same lines. The input file is
private and is never committed: `SR_PATTERN_HINTS`, else `.local/pattern-hints.tsv`. Without the file, and
in CI, those commands print what they printed before.

One row per function and hint, three tab-separated fields; a line that starts with `#` is a comment:

    <rva>    <helper label>    <header, or several separated by commas, or empty>

A header is a path ending in `.h` (relative to `reconstruction/`) or a standard one such as `<memory>`.
A row with an empty header field prints its label alone, for example a note on which recipe to use.
Rows print in file order. A row of another shape is skipped, so only a short label and header names can
reach a drafter. A hint is a lead from a private scan, never evidence.
"""
import os
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import local_paths  # noqa: E402

ROOT = Path(__file__).resolve().parents[1]
ENV = 'SR_PATTERN_HINTS'
DEFAULT = '.local/pattern-hints.tsv'
MAX_LABEL = 160
MAX_ROWS = 12
HEADER = re.compile(r'<[a-z_]+>|[A-Za-z0-9_][A-Za-z0-9_./-]{0,118}\.h')


def hints_path(repo=ROOT, env=None):
    env = os.environ if env is None else env
    if env.get(ENV):
        return Path(env[ENV])
    return local_paths.local_path(repo, DEFAULT, env)


def load(repo, rvas, env=None):
    """{rva: [(label, [header, ...]), ...]} for the asked functions; empty without a readable file."""
    env = os.environ if env is None else env
    wanted, found = set(rvas), {}
    if env.get('CI'):
        return found
    try:
        with open(hints_path(repo, env), encoding='utf-8') as stream:
            for line in stream:
                fields = line.rstrip('\r\n').split('\t')
                if line.startswith('#') or len(fields) != 3:
                    continue
                try:
                    rva = int(fields[0], 16)
                except ValueError:
                    continue
                label = fields[1].strip()
                headers = [h.strip() for h in fields[2].split(',') if h.strip()]
                if (rva in wanted and label and len(label) <= MAX_LABEL and label.isprintable()
                        and all(HEADER.fullmatch(h) for h in headers)):
                    found.setdefault(rva, []).append((label, headers))
    except (OSError, ValueError):  # an optional hint must never stop a brief
        return {}
    return found


def lines(repo, rvas, env=None):
    """The brief section for the functions that have hints; [] when none has."""
    out = []
    for rva, rows in sorted(load(repo, rvas, env).items()):
        out.append(f'Inline helper patterns in 0x{rva:x} (private scan; guesses, not evidence). '
                   'Try these headers first:')
        out += [f'- {label}: {", ".join(headers)}' if headers else f'- {label}'
                for label, headers in rows[:MAX_ROWS]]
    return out


def main(argv=None):
    args = sys.argv[1:] if argv is None else argv
    try:
        rvas = [int(a, 16) for a in args]
    except ValueError:
        rvas = []
    if not rvas:
        print('usage: python3 tools/pattern_hints.py 0x<rva> [0x<rva> ...]', file=sys.stderr)
        return 2
    found = lines(ROOT, rvas)
    print('\n'.join(found) if found else f'no pattern hints (file: {hints_path()})')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
