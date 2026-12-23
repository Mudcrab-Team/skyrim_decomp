#!/usr/bin/env python3
"""Reuse finished first-host confirmations of a PR's earlier heads.

    python3 tools/verifier/reuse_confirms.py < {"<confirm dir>": ["<earlier confirm dir>", ...], ...}

A confirmation is reused only when it passed on the registered first host and that host would be given exactly the
same task now: the same sources, comparator, recipe, compiler, symbol map and function, by hash (compare_batch.spec_key).
The task's name, which holds the PR's head, is the one thing that may differ. A reused result is copied beside its new
task, where the record is built from it and validated like any other. Prints a JSON list of the directories that need
no run, those whose own kept result is current included.
"""
import json
from pathlib import Path
import shutil
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
import pipeline  # noqa: E402  (first: it puts tools/ on the path)
import compare_batch  # noqa: E402
import runners  # noqa: E402
from check_source_digest import source_digest_cache  # noqa: E402


def adopt(donor, task, files, host_id):
    """True when `donor` holds a passing confirmation of `task` made from the same inputs, now copied to the task."""
    donor, kept = Path(donor), task['dir'] / 'confirm' / host_id
    part = kept.with_name(f'.{host_id}.part')
    try:
        earlier = json.loads((donor / 'task.json').read_text())['task_id']
        if compare_batch.confirm_done(donor, dict(task, task_id=earlier), files, host_id) != 0:
            return False
        shutil.rmtree(part, ignore_errors=True)
        shutil.copytree(donor / 'confirm' / host_id, part)
        shutil.rmtree(kept, ignore_errors=True)
        part.replace(kept)
    except (OSError, ValueError, KeyError, TypeError):
        shutil.rmtree(part, ignore_errors=True)
        return False
    compare_batch.mark_confirm(task['dir'], task, files, host_id, 0)
    return True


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
                task = pipeline.load_task(directory)
                files, _ = pipeline.unit_manifest(task)
            except (pipeline.PipelineError, OSError, ValueError, KeyError):
                continue
            if (compare_batch.confirm_done(task['dir'], task, files, host['host_id']) == 0
                    or any(adopt(donor, task, files, host['host_id']) for donor in donors)):
                done.append(directory)
    return done


if __name__ == '__main__':
    print(json.dumps(reuse(json.load(sys.stdin))))
