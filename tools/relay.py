#!/usr/bin/env python3
"""Save scored source and prepare a fresh drafter's private workspace.

    ./sr compare --relay
    ./sr relay status 0x1234
    ./sr relay handoff 0x1234 [--attempt 2]

For an existing comparison, before editing the source again:

    python3 tools/relay.py record PATH/TO/summary.json [--source-root DIR]
    python3 tools/relay.py status 0x1234
    python3 tools/relay.py handoff 0x1234
    python3 tools/relay.py handoff 0x1234 --attempt 2

Record immediately after each single-function ./sr compare (use the task's
last-compare.json) or ./sr compare --draft (use the private run's summary.json).
Give only the new workspace to the next drafter. Copy their edits back to the
claimed unit for the next compare. The workspace is a private source copy.
It does not isolate a process or restrict its access to other files.
Check the remaining count before compiling. By default a handoff starts from the
best score. Use --attempt (one-based recording order) to explore a structurally
promising alternative without losing the best. A local pass
ends drafting and remains subject to the ordinary submission and review gates.
"""
import json
from pathlib import Path
import tempfile

import digest_v2
from flow_state import atomic_write, state_lock
import profiles
from source_digest import include_closure


def snapshot(root, unit, revision):
    names = include_closure(root, unit)
    if not all(n.startswith(('drafts/', 'reconstruction/')) and
               (n == unit or n.endswith('.h')) for n in names) or not unit.endswith('.cpp'):
        raise ValueError('expected one draft or reconstruction unit and its headers')
    blobs = {name: (root / name).read_bytes() for name in names}
    if digest_v2.unit_digest(blobs) != revision:
        raise ValueError('source has changed since comparison')
    return blobs


def check_target(summary, target, rva):
    task_file = Path(summary['private_dir']) / rva / 'task-file.json'
    task = json.loads(task_file.read_text())['task']
    if (task['build_id'] != target['build_id'] or task['target_image_sha256'] != target['image_sha256']
            or task['rva'] != int(rva, 16) or task['source_path'] != summary['unit']
            or task['source_revision'] != summary['source_revision']
            or task['recipe_sha256'] != summary['recipe_sha256']):
        raise ValueError('summary and pinned comparison task disagree')


def write_source(directory, blobs):
    for name, blob in blobs.items():
        path = directory / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(blob)


def status(state):
    best = state['best']
    return dict(rva=state['rva'], best=best['value'], total=state['total'], metric=state['metric'],
                remaining=state['limit'] - state['used'], action=state['action'],
                best_attempt=state['history'].index(best) + 1)


def record(folder, root, summary, rva):
    fn, = summary['functions']
    if fn['rva'] != rva or summary['compiler'] != 'pinned' or not summary.get('image_sha256_pinned'):
        raise ValueError('expected a pinned comparison for this RVA')
    metric = summary['progress'][rva]
    if not metric or metric['total'] <= 0 or not 0 <= metric['value'] <= metric['total']:
        raise ValueError('missing or invalid comparison metric')
    if fn['result'] not in ('pass', 'fail'):
        raise ValueError('no comparator verdict')
    profile = profiles.get(summary['profile'])
    limit = profile['contrib_max_tries']
    key = dict(rva=rva, unit=summary['unit'], profile=profile['name'], limit=limit,
               metric=metric['metric'], total=metric['total'])
    state_file = folder / 'state.json'
    state = json.loads(state_file.read_text()) if state_file.exists() else dict(
        key, used=0, misses=0, history=[], action='continue')
    passed = fn['result'] == 'pass'
    if passed:  # compare reports a pass in aligned bytes even without an aligner
        key['metric'] = state['metric']
    if any(state[k] != v for k, v in key.items()):
        raise ValueError('unit, profile or measurement changed during the relay')
    run = [summary['task'], summary['run']]
    for prior in state['history']:
        if prior['run'] == run:
            if prior['revision'] != summary['source_revision']:
                raise ValueError('run identifier reused for different source')
            return status(state)
    if state['action'] in ('local-pass', 'stop'):
        raise ValueError('relay already finished')
    revision = summary['source_revision']
    blobs = snapshot(root, key['unit'], revision)
    # Draft comparisons start a new task each time. A fresh task never resets
    # this budget, and an existing task may already have spent some of it.
    used = max(fn['attempts'], state['used'] + 1)
    if used > limit:
        raise ValueError('comparison exceeds the profile budget')
    checkpoint = Path(tempfile.mkdtemp(prefix='source-', dir=folder))
    write_source(checkpoint, blobs)
    row = dict(run=run, revision=revision, value=metric['value'], source=checkpoint.name,
               result=fn['result'], seconds=summary.get('timing', {}).get('seconds'))
    state['history'].append(row)
    state['used'] = used
    if passed or 'best' not in state or row['value'] > state['best']['value']:
        state.update(best=row, misses=0)
    else:
        state['misses'] += 1
    state['action'] = ('local-pass' if passed else 'stop' if used == limit else
                       'handoff' if state['misses'] >= profile['stuck_after'] else 'continue')
    atomic_write(state_file, json.dumps(state, indent=2).encode())
    return status(state)


def handoff(folder, state, attempt=None):
    if state['action'] in ('stop', 'local-pass'):
        raise ValueError('relay already finished')
    best = state['best']
    if attempt is not None and not 1 <= attempt <= len(state['history']):
        raise ValueError('unknown recorded attempt')
    seed = best if attempt is None else state['history'][attempt - 1]
    blobs = snapshot(folder / seed['source'], state['unit'], seed['revision'])
    # Drop the draft score banner and standard attempt notes only. Keep all
    # provenance and reject any change to the comparison's source digest.
    for name, blob in blobs.items():
        lines = blob.splitlines(keepends=True)
        while lines and lines[0].startswith((b'// Near miss: ', b'// Best attempt ', b'// Remaining differences ')):
            lines.pop(0)
        blobs[name] = b''.join(lines)
    if digest_v2.unit_digest(blobs) != seed['revision']:
        raise ValueError('removing draft notes would change the source revision')
    workspace = Path(tempfile.mkdtemp(prefix='leg-', dir=folder))
    write_source(workspace, blobs)
    state.update(misses=0, action='continue')
    atomic_write(folder / 'state.json', json.dumps(state, indent=2).encode())
    return dict(status(state), seed=seed['value'], seed_attempt=state['history'].index(seed) + 1,
                seed_task=seed['run'][0], seed_run=seed['run'][1], workspace=str(workspace))


def save(local, target, root, summary):
    if len(summary['functions']) != 1:
        raise ValueError('relay needs a single-function comparison')
    rva = hex(int(summary['functions'][0]['rva'], 16))
    check_target(summary, target, rva)
    folder = local / 'relay' / target['build_id'] / rva
    with state_lock(folder):
        return record(folder, root, summary, rva)


def resume(local, target, action, rva, attempt=None):
    folder = local / 'relay' / target['build_id'] / hex(int(rva, 16))
    path = folder / 'state.json'
    if not path.is_file():
        raise ValueError('no relay recorded for this RVA, start with ./sr compare --relay')
    with state_lock(folder):
        state = json.loads(path.read_text())
        if action == 'handoff':
            return handoff(folder, state, attempt)
        return dict(status(state), attempts=[dict(attempt=i, score=row['value'], task=row['run'][0],
                                                   run=row['run'][1])
                                             for i, row in enumerate(state['history'], 1)])


def add_commands(parser):
    sub = parser.add_subparsers(dest='action', required=True)
    save_parser = sub.add_parser('record', help='save a single-function comparison from its private summary')
    source = save_parser.add_mutually_exclusive_group(required=True)
    source.add_argument('summary', nargs='?', type=Path)
    source.add_argument('--task', help='record the last comparison for this task before editing again')
    save_parser.add_argument('--source-root', type=Path, help='checkout containing the compared source')
    sub.add_parser('status', help='list recorded scores, best attempt and remaining budget').add_argument('rva')
    take = sub.add_parser('handoff', help='copy the best recorded source and headers into a fresh private directory')
    take.add_argument('rva')
    take.add_argument('--attempt', type=int, help='choose a recorded attempt from status instead of the best')


if __name__ == '__main__':
    import sys
    from contrib import main

    raise SystemExit(main(['--json', 'relay', *sys.argv[1:]]))
