"""Inspect C++ methods in recorded units with optional local clang++.

    python3 tools/refactor_clang.py 0xef1180 0x405380

Use a trusted checkout and the compiler headers already installed for ./sr.
Each RVA selects the pinned build's record, compiled file and recipe. Clang's
name filter defaults to the filename before the first underscore. The count
covers explicit method definitions in that file matching the filter anywhere
in their qualified name. It can include several methods or none. It does not
identify the method at the RVA. This is advisory source analysis only.

The CLI prints the RVA, repository-relative paths and count, or a sanitized
failure. Keep returned ASTs private and in memory. Clang's C++14 mode
targets Windows x64. The acceptance compiler remains unchanged.
"""
import argparse
import hashlib
import json
import lzma
import os
from pathlib import Path
import re
import subprocess

import contrib
import record_store
from check_source_digest import fresh_closure
from digest_v2 import tu_digest
from verifier import toolsets, unit_build


class Unavailable(ValueError):
    """A sanitized reason the analysis could not run."""


def _record(root, rva):
    build = json.loads((root / 'builds/target.json').read_text())['build_id']
    try:
        rec = json.loads(record_store.read_text(root / 'reports' / build / f'0x{rva:x}.json'))
    except FileNotFoundError:
        raise Unavailable('missing record') from None
    if rec['function_id'] != f'{build}-0x{rva:x}':
        raise Unavailable('wrong record')
    src = rec['source']
    compiled = src['compiled']
    if not re.fullmatch(r'reconstruction/(?:[A-Za-z0-9_]+/)*[A-Za-z0-9_]+\.cpp', compiled):
        raise Unavailable('expected a reconstruction C++ unit')
    paths = fresh_closure(root, compiled)
    if sorted(src['translation_unit']) != paths or tu_digest(root, paths, src['digest_method']) != src['digest']:
        raise Unavailable('stale source')
    ref = rec['recipe']
    recipe = ref['path']
    if not re.fullmatch(r'reconstruction/recipes/[a-zA-Z0-9_.-]+\.json', recipe):
        raise Unavailable('invalid recipe')
    raw = (root / recipe).read_bytes()
    if hashlib.sha256(raw).hexdigest() != ref['sha256']:
        raise Unavailable('stale recipe')
    return compiled, recipe, json.loads(raw)


def _flags(flags):
    # Only accept the understood C++ recipe family. Never forward arbitrary
    # switches, response files or output paths to the CL driver.
    allowed = {'/nologo', '/c', '/O2', '/MD', '/GS-', '/EHsc', '/GR', '/Gy', '/fp:fast', '/fp:precise'}
    if flags[-2:] == ['/I', 'reconstruction']:
        flags = flags[:-2] + ['/Ireconstruction']
    if '/c' not in flags or not set(flags) <= allowed | {'/Ireconstruction'}:
        raise Unavailable('unsupported recipe flags')
    return [f for f in flags if f != '/c']


def _headers(root, recipe, sdk):
    version = toolsets.toolset_of_recipe(root, recipe, strict=True)
    if version not in (toolsets.DEFAULT, toolsets.HAVOK) or not re.fullmatch(r'10\.0\.\d+\.0', sdk):
        raise Unavailable('unsupported toolset or SDK')
    tool = contrib.check_toolchain(contrib.Ctx(repo=root), root, recipe)
    if not tool.get('pinned'):
        raise Unavailable('missing or unpinned toolchain')
    home = Path(tool['root'])
    bases = [home / 'kits/10/include', home / 'Windows Kits/10/Include']
    kit = next((base / sdk for base in bases if (base / sdk / 'ucrt').is_dir()), None)
    if kit is None:
        raise Unavailable('missing SDK')
    roots = {'msvc': Path(tool['bin']).parents[2], 'sdk': kit}
    args = ['-fms-compatibility-version=' + version]
    for kind, sub in unit_build.MSVC_INCLUDE_DIRS:
        folder = roots[kind] / sub.replace('\\', '/')
        if folder.is_dir():
            args.extend(['/imsvc', str(folder)])
    return args


def _parse(root, compiled, flags, name):
    if not re.fullmatch(r'[A-Za-z_]\w*', name, re.ASCII):
        raise Unavailable('invalid name filter')
    command = ['clang++', '--driver-mode=cl', '--no-default-config', '--target=x86_64-pc-windows-msvc',
               '/Zs', '/X', '/std:c++14', *flags, '/clang:-Xclang', '/clang:-ast-dump=json',
               '/clang:-Xclang', '/clang:-ast-dump-filter=' + name, compiled]
    env = {k: os.environ[k] for k in ('PATH', 'SYSTEMROOT', 'TMPDIR', 'TEMP', 'TMP') if k in os.environ}
    try:
        proc = subprocess.run(command, cwd=root, env=env, timeout=15, capture_output=True)
    except (OSError, subprocess.TimeoutExpired):
        raise Unavailable('clang++ missing or timed out') from None
    if proc.returncode:
        raise Unavailable('clang++ rejected unit')
    # A filtered dump is a sequence of adjacent JSON documents.
    text = proc.stdout.decode()
    decoder = json.JSONDecoder()
    nodes = []
    pos = 0
    while pos < len(text):
        if text[pos].isspace():
            pos += 1
            continue
        node, pos = decoder.raw_decode(text, pos)
        if node['kind'] == 'CXXMethodDecl' and not node.get('isImplicit') and (
                node['loc'].get('file', '').replace('\\', '/') == compiled and
                'includedFrom' not in node['loc'] and 'offset' in node['loc'] and
                any(c.get('kind') == 'CompoundStmt' for c in node.get('inner', []))):
            nodes.append(node)
    return nodes


def methods(root, rva, name=None):
    """Return (compiled path, recipe path, filtered method nodes) or refuse."""
    try:
        compiled, recipe, data = _record(root, rva)
        flags = _flags(data['flags']) + _headers(root, recipe, data['sdk'])
        if name is None:
            name = Path(compiled).stem.split('_')[0]
        return compiled, recipe, _parse(root, compiled, flags, name)
    except Unavailable:
        raise
    except (OSError, ValueError, LookupError, TypeError, AttributeError, RuntimeError,
            lzma.LZMAError, subprocess.SubprocessError, contrib.Stop):
        raise Unavailable('invalid record, source, toolchain or AST') from None


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('rvas', type=lambda s: int(s, 0), nargs='+')
    parser.add_argument('--name', help='override the filter for all units')
    args = parser.parse_args()
    failed = False
    for rva in args.rvas:
        row = {'rva': hex(rva)}
        try:
            unit, recipe, nodes = methods(contrib.REPO, rva, args.name)
            row.update(unit=unit, recipe=recipe, methods=len(nodes))
        except Unavailable as exc:
            row.update(error=str(exc))
            failed = True
        print(json.dumps(row))
    return int(failed)


if __name__ == '__main__':
    raise SystemExit(main())
