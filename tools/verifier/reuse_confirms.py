#!/usr/bin/env python3
"""Reuse finished first-host confirmations of a PR's earlier heads.

    python3 tools/verifier/reuse_confirms.py < {"<confirm dir>": ["<earlier confirm dir>", ...], ...}

A confirmation is reused only when it passed on the registered first host and that host would be given exactly the
same task now: the same sources, comparator, recipe, compiler, symbol map and function, by hash (compare_batch.spec_key).
The task's name, which holds the PR's head, is the one thing that may differ. The run is at most a week old and no newer
one from the same inputs failed. A reused result is copied beside its new
task, where the record is built from it and validated like any other. Prints a JSON list of the directories that need
no run, those whose own kept result is current included.
"""
import hashlib
import json
from pathlib import Path
import shutil
import sys
import time

sys.path.insert(0, str(Path(__file__).resolve().parent))
import pipeline  # noqa: E402  (first: it puts tools/ on the path)
import compare_batch  # noqa: E402
import runners  # noqa: E402
from check_source_digest import source_digest_cache  # noqa: E402

MAX_AGE = 7 * 86400  # seconds after which a run, and with it its fresh toolchain check, is not reused


def complete(kept, task):
    """True when the result folder holds the exact object it names and a passing report of every function."""
    result = json.loads((kept / 'result.json').read_text())
    return (result['object_sha256'] == hashlib.sha256((kept / 'candidate.obj').read_bytes()).hexdigest()
            and all(json.loads((kept / f'0x{fn["rva"]:x}' / 'report.json').read_text())['result'] == 'pass'
                    for fn in task['functions']))


def adopt(donor, task, files, host_id):
    """What `donor` says about `task`: 0 when its passing result was copied to the task, 1 when it failed on the same
    inputs, None when it says nothing (other inputs, another host, incomplete or too old)."""
    donor, kept = Path(donor), task['dir'] / 'confirm' / host_id
    earlier = json.loads((donor / 'task.json').read_text())['task_id']
    code = compare_batch.confirm_done(donor, dict(task, task_id=earlier), files, host_id)
    if code != 0:
        return code
    source, part = donor / 'confirm' / host_id, kept.with_name(f'.{host_id}.part')
    # A copy keeps the file times, so this is the age of the run itself and of its toolchain check.
    if time.time() - (source / 'result.json').stat().st_mtime > MAX_AGE or not complete(source, task):
        return None
    try:
        shutil.rmtree(part, ignore_errors=True)
        shutil.copytree(source, part)
        shutil.rmtree(kept, ignore_errors=True)
        part.replace(kept)
        compare_batch.mark_confirm(task['dir'], task, files, host_id, 0)
    finally:
        shutil.rmtree(part, ignore_errors=True)
    return 0


def settled(directory, donors, host_id):
    """True when `directory` needs no run. The newest result from the same inputs decides, so an older pass never
    stands in for a function that has failed since; that one gets a run of its own."""
    task = pipeline.load_task(directory)
    files, _ = pipeline.unit_manifest(task)
    code = compare_batch.confirm_done(task['dir'], task, files, host_id)
    for donor in donors:
        if code is not None:
            break
        code = adopt(donor, task, files, host_id)
    return code == 0


def reuse(wanted):
    """The directories of `wanted` ({confirm directory: earlier ones, newest first}) that need no run."""
    host = runners.first_confirm_host() or runners.for_attempt()
    if not host:
        return []
    done = []
    # Nothing writes the sources meanwhile, so each folder is listed once for all of them.
    with source_digest_cache():
        for directory, donors in wanted.items():
            try:
                if settled(directory, donors, host['host_id']):
                    done.append(directory)
            except (pipeline.PipelineError, OSError, ValueError, KeyError, TypeError) as exc:
                print(f'reuse_confirms: {Path(directory).name}: confirmed again ({type(exc).__name__}: {exc})', file=sys.stderr)
    return done


if __name__ == '__main__':
    print(json.dumps(reuse(json.load(sys.stdin))))
