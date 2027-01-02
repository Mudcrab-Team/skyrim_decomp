"""Tests for shard-grouped parallel rendering in tools/build_index.py."""
import hashlib
import json
import multiprocessing
import os
from pathlib import Path
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import build_index  # noqa: E402
import record_store  # noqa: E402


def _make_record(compiled, source_sha256, recipe='reconstruction/recipes/base.json'):
    return {
        'source': {
            'compiled': compiled,
            'files': [{'path': compiled, 'sha256': source_sha256}],
        },
        'recipe': {'path': recipe},
    }


def _make_review(kind='full'):
    return {'review_kind': kind}


def _make_fixture(root, build='test-build'):
    src_dir = root / 'reconstruction/misc'
    src_dir.mkdir(parents=True, exist_ok=True)
    good_cpp = src_dir / 'Good.cpp'
    good_cpp.write_text('// clean\n', encoding='utf-8')
    good_sha = hashlib.sha256(good_cpp.read_bytes()).hexdigest()

    stale_cpp = src_dir / 'Stale.cpp'
    stale_cpp.write_text('// modified after acceptance\n', encoding='utf-8')

    override_cpp = src_dir / 'Override.cpp'
    override_cpp.write_text('// override\n', encoding='utf-8')
    override_sha = hashlib.sha256(override_cpp.read_bytes()).hexdigest()

    folder = root / 'reports' / build
    shards = {}
    entries = {
        '0x1000.json': json.dumps(_make_record('reconstruction/misc/Good.cpp', good_sha)),
        '0x1000.review.json': json.dumps(_make_review('full')),
        '0x10000.json': json.dumps(_make_record('reconstruction/misc/Stale.cpp', '0' * 64)),
        '0x10000.review.json': json.dumps(_make_review('delta')),
        '0x20000.json': json.dumps(_make_record('reconstruction/misc/OldPacked.cpp', '1' * 64)),
        '0x20000.review.json': json.dumps(_make_review('full')),
    }
    for name, text in entries.items():
        pack = record_store.pack_path(folder, name)
        shards.setdefault(pack, {})[name] = text
    for pack, shard in shards.items():
        pack.parent.mkdir(parents=True, exist_ok=True)
        pack.write_bytes(record_store.encode(shard))

    # Loose override replaces the packed 0x20000.json record.
    (folder / '0x20000.json').write_text(
        json.dumps(_make_record('reconstruction/misc/Override.cpp', override_sha)),
        encoding='utf-8',
    )

    return {
        'functions': [
            {
                'build_id': build, 'rva': 0x20000, 'size': 32, 'name': 'Misc::Override',
                'name_origin': 'GUESS', 'status': 'matched', 'named': True,
                'report': f'reports/{build}/0x20000.json',
            },
            {
                'build_id': build, 'rva': 0x1000, 'size': 16, 'name': 'Misc::Good',
                'name_origin': 'GUESS', 'status': 'matched', 'named': False,
                'report': f'reports/{build}/0x1000.json',
            },
            {
                'build_id': build, 'rva': 0x10000, 'size': 24, 'name': 'Misc::Stale',
                'name_origin': 'GUESS', 'status': 'matched', 'named': None,
                'report': f'reports/{build}/0x10000.json',
            },
            {
                'build_id': build, 'rva': 0x30000, 'size': 8, 'name': 'Misc::Unmatched',
                'name_origin': 'GUESS', 'status': 'mapped',
            },
        ],
    }


class BuildIndexParallelTests(unittest.TestCase):
    def test_parallel_fork_and_spawn_match_serial_with_stale_override_and_one_slot_fallback(self):
        with tempfile.TemporaryDirectory() as tmp, tempfile.TemporaryDirectory() as state_dir:
            root = Path(tmp)
            data = _make_fixture(root)

            with mock.patch.dict(os.environ, {'SR_CHECK_JOBS': '1', 'SR_LOCAL_MAX_HEAVY': '0'}, clear=False):
                serial = build_index.render_index(data, root)
            self.assertIn('STALE', serial)
            self.assertIn('`misc/Override`', serial)
            self.assertNotIn('OldPacked', serial)

            # Spawn path over >= 2 shards.
            with mock.patch.dict(os.environ, {'SR_CHECK_JOBS': '2', 'SR_LOCAL_MAX_HEAVY': '0'}, clear=False), \
                    mock.patch.object(build_index, '_start_method', return_value='spawn'), \
                    mock.patch.object(build_index, '_SPAWN_MIN', 1):
                spawned = build_index.render_index(data, root)
            self.assertEqual(spawned, serial)
            self.assertIsNone(build_index._RENDER_ROOT)

            # Fork path over >= 2 shards (where supported) without mutating parent _RENDER_ROOT.
            if 'fork' in multiprocessing.get_all_start_methods():
                with mock.patch.dict(os.environ, {'SR_CHECK_JOBS': '2', 'SR_LOCAL_MAX_HEAVY': '0'}, clear=False), \
                        mock.patch.object(build_index, '_start_method', return_value='fork'), \
                        mock.patch.object(build_index, '_PARALLEL_MIN', 1):
                    forked = build_index.render_index(data, root)
                self.assertEqual(forked, serial)
                self.assertIsNone(build_index._RENDER_ROOT)

            # One-slot local_load cap falls back to serial without launching a Pool.
            env = {'SR_CHECK_JOBS': '4', 'SR_LOCAL_MAX_HEAVY': '1', 'SR_VERIFIER_STATE': state_dir}
            with mock.patch.dict(os.environ, env, clear=False), \
                    mock.patch.object(build_index, '_PARALLEL_MIN', 1), \
                    mock.patch.object(build_index, '_SPAWN_MIN', 1), \
                    mock.patch.object(multiprocessing, 'get_context', side_effect=AssertionError('pool launched')):
                capped = build_index.render_index(data, root)
            self.assertEqual(capped, serial)


if __name__ == '__main__':
    unittest.main()
