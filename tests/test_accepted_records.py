"""Tests for parallel/cached accepted_records loading in tools/contrib_validation.py."""
import json
from pathlib import Path
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import contrib_validation  # noqa: E402
import record_store  # noqa: E402


def _record(unit, symbol='?F@@YAXXZ'):
    return {
        'source': {'unit': unit, 'files': [unit]},
        'runs': [{'report': {'contract_version': 1, 'function': {'symbol': symbol}}}],
    }


def _write_progress(root, functions, build='test-build'):
    (root / 'data').mkdir(parents=True, exist_ok=True)
    (root / 'data/progress.json').write_text(
        json.dumps({'target_build_id': build, 'functions': functions}),
        encoding='utf-8',
    )


def _write_pack(root, entries, build='test-build'):
    folder = root / 'reports' / build
    by_pack = {}
    for name, text in entries.items():
        pack = record_store.pack_path(folder, name)
        by_pack.setdefault(pack, {})[name] = text
    for pack, shard in by_pack.items():
        pack.parent.mkdir(parents=True, exist_ok=True)
        pack.write_bytes(record_store.encode(shard))


class AcceptedRecordsTests(unittest.TestCase):
    def test_cold_and_warm_match_packed_and_loose_overrides(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            _write_pack(root, {
                '0x1000.json': json.dumps(_record('reconstruction/a/One.cpp', '?One@@YAXXZ')),
                '0x2000.json': json.dumps(_record('reconstruction/a/OldTwo.cpp', '?OldTwo@@YAXXZ')),
                '0x10000.json': json.dumps(_record('reconstruction/b/Three.cpp', '?Three@@YAXXZ')),
            })
            loose = root / 'reports/test-build/0x2000.json'
            loose.write_text(json.dumps(_record('reconstruction/a/NewTwo.cpp', '?NewTwo@@YAXXZ')), encoding='utf-8')
            _write_progress(root, [
                {'rva': 0x1000, 'status': 'matched', 'report': 'reports/test-build/0x1000.json'},
                {'rva': 0x2000, 'status': 'matched', 'report': 'reports/test-build/0x2000.json'},
                {'rva': 0x10000, 'status': 'matched', 'report': 'reports/test-build/0x10000.json'},
            ])
            cold = list(contrib_validation._accepted_records(root))
            warm = list(contrib_validation._accepted_records(root))
            expected = [
                (0x1000, 'reconstruction/a/One.cpp'),
                (0x2000, 'reconstruction/a/NewTwo.cpp'),
                (0x10000, 'reconstruction/b/Three.cpp'),
            ]
            self.assertEqual([(fn['rva'], rec['source']['unit']) for fn, rec in cold], expected)
            self.assertEqual(warm, cold)

    def test_unrequested_corrupt_or_deeply_nested_neighbor_is_isolated(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            deep = '[' * 2000 + ']' * 2000
            _write_pack(root, {
                '0x1000.json': json.dumps(_record('reconstruction/a/Good.cpp')),
                '0x1010.json': deep,
                '0x1020.json': '{not valid json',
            })
            _write_progress(root, [
                {'rva': 0x1000, 'status': 'matched', 'report': 'reports/test-build/0x1000.json'},
            ])
            # Cold build and warm cache hit both ignore unreadable unrequested neighbors.
            cold = list(contrib_validation._accepted_records(root))
            warm = list(contrib_validation._accepted_records(root))
            self.assertEqual([(fn['rva'], rec['source']['unit']) for fn, rec in cold],
                             [(0x1000, 'reconstruction/a/Good.cpp')])
            self.assertEqual(warm, cold)

            # Requesting the invalid neighbor itself still fails on both warm and cold paths.
            _write_progress(root, [
                {'rva': 0x1020, 'status': 'matched', 'report': 'reports/test-build/0x1020.json'},
            ])
            with self.assertRaises(ValueError):
                list(contrib_validation._accepted_records(root))
            _write_progress(root, [
                {'rva': 0x1010, 'status': 'matched', 'report': 'reports/test-build/0x1010.json'},
            ])
            with self.assertRaises((RecursionError, AttributeError)):
                list(contrib_validation._accepted_records(root))

            # Explicitly exercise RecursionError isolation even on Python builds with iterative JSON decoding.
            _write_progress(root, [
                {'rva': 0x1000, 'status': 'matched', 'report': 'reports/test-build/0x1000.json'},
            ])
            orig_loads = json.loads

            def fail_deep(s, *args, **kwargs):
                if s == deep:
                    raise RecursionError('maximum recursion depth exceeded')
                return orig_loads(s, *args, **kwargs)

            for cache_file in (root / '.local').rglob('*'):
                if cache_file.is_file():
                    cache_file.unlink()
            with mock.patch.object(contrib_validation.json, 'loads', side_effect=fail_deep):
                isolated = list(contrib_validation._accepted_records(root))
                self.assertEqual([(fn['rva'], rec['source']['unit']) for fn, rec in isolated],
                                 [(0x1000, 'reconstruction/a/Good.cpp')])

    def test_loose_override_follows_filesystem_case_semantics(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            packed_rec = _record('reconstruction/a/Packed.cpp')
            loose_rec = _record('reconstruction/a/LooseUpper.cpp')
            _write_pack(root, {'0xa000.json': json.dumps(packed_rec)})
            folder = root / 'reports/test-build'
            (folder / '0xA000.json').write_text(json.dumps(loose_rec), encoding='utf-8')
            _write_progress(root, [
                {'rva': 0xa000, 'status': 'matched', 'report': 'reports/test-build/0xa000.json'},
            ])
            # Match native filesystem semantics (loose wins on case-insensitive FS like Windows, packed on POSIX).
            expected = json.loads(record_store.read_text(folder / '0xa000.json'))['source']['unit']
            actual = list(contrib_validation._accepted_records(root))[0][1]['source']['unit']
            self.assertEqual(actual, expected)

            # Also verify case-insensitive resolution explicitly on POSIX by simulating a case-insensitive path hit.
            orig_is_file = Path.is_file

            def ci_is_file(self_path):
                if self_path == folder / '0xa000.json':
                    return True
                return orig_is_file(self_path)

            with mock.patch.object(Path, 'is_file', ci_is_file), \
                    mock.patch.object(record_store, 'is_file', return_value=True), \
                    mock.patch.object(record_store, 'read_text', return_value=json.dumps(loose_rec)):
                got = list(contrib_validation._accepted_records(root))[0][1]['source']['unit']
                self.assertEqual(got, 'reconstruction/a/LooseUpper.cpp')


if __name__ == '__main__':
    unittest.main()
