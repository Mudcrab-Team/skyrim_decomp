"""Synthetic tests for the optional local advice in start and compare."""
from contextlib import closing
from pathlib import Path
import sqlite3
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import contrib_hints  # noqa: E402
import declaration_lookup as lookup  # noqa: E402


class LocationTests(unittest.TestCase):
    def git(self, *args):
        return subprocess.check_output(['git', '-c', 'user.name=t', '-c', 'user.email=t@t', *args],
                                       cwd=self.root, text=True).strip()

    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.cache = self.root / '.local'
        self.db = self.cache / lookup.CACHE
        self.git('init', '-q')
        self.header = self.root / 'reconstruction/forms/Misc.h'
        self.header.parent.mkdir(parents=True)
        self.header.write_text('struct Foo;\nclass Foo {};\nvoid Helper(); // callee at 0xABCD\n')
        self.unit = self.header.with_suffix('.cpp')
        self.unit.write_text('// 0xabcd Helper\n// details never stored\n')
        generated = self.root / 'reconstruction/generated/ignored.h'
        generated.parent.mkdir()
        generated.write_text('class Foo {};\n')
        self.git('add', 'reconstruction')
        self.git('commit', '-qm', 'first')
        self.first = self.git('rev-parse', 'HEAD')

    def find(self, ref='HEAD'):
        return lookup.find(self.root, ref, ['Foo', '0xABCD', 'Bar'], 3, self.cache)

    def test_cached_lookup_tracks_commits_in_both_directions_and_ignores_local_edits(self):
        self.header.write_text('class Bar {};\n')
        rev, hits = self.find()
        self.assertEqual(rev, self.first)
        self.assertEqual(hits['Foo'], [('type', 'reconstruction/forms/Misc.h', 2)])
        self.assertEqual(hits['0xABCD'], [('declaration', 'reconstruction/forms/Misc.h', 3),
                                          ('function', 'reconstruction/forms/Misc.cpp', 1)])
        self.assertFalse(hits['Bar'])
        with patch.object(lookup, 'scan', side_effect=AssertionError('rescanned unchanged revision')):
            self.assertEqual(self.find(), (rev, hits))
        self.unit.unlink()
        self.header.rename(self.header.with_name('Renamed.h'))
        self.git('add', '-A', 'reconstruction')
        self.git('commit', '-qm', 'replace')
        with patch.object(lookup, 'scan', wraps=lookup.scan) as scan:
            new_rev, new = self.find()
        self.assertNotIn(lookup.SCOPE[0], scan.call_args.args[2])
        self.assertNotEqual(new_rev, rev)
        self.assertFalse(new['Foo'] or new['0xABCD'])
        self.assertEqual(new['Bar'], [('type', 'reconstruction/forms/Renamed.h', 1)])
        self.assertEqual(self.find(self.first), (rev, hits))

    def test_corrupt_cache_recovers_without_indexing_queries_or_full_source(self):
        self.cache.mkdir()
        self.db.write_bytes(b'not a database')
        lines = lookup.advice(self.root, 'PrivateQuery', {0xabcd}, self.cache)
        self.assertEqual(len(lines), 1)
        self.assertIn(self.first[:12], lines[0])
        blob = self.db.read_bytes()
        for key in (b'PrivateQuery', b'details never stored', b'Helper'):
            self.assertNotIn(key, blob)

    def test_busy_or_unavailable_cache_and_timed_out_scan_are_optional(self):
        self.cache.mkdir()
        with closing(sqlite3.connect(self.db)) as db:
            db.execute('BEGIN EXCLUSIVE')
            self.assertEqual(lookup.advice(self.root, 'Foo', set(), self.cache), [])
        with patch.object(lookup, 'scan', side_effect=subprocess.TimeoutExpired('grep', 1)):
            self.assertEqual(lookup.advice(self.root, 'Foo', set(), self.cache), [])
        self.assertEqual(lookup.advice(self.root, 'Foo', set(), self.unit), [])
        self.assertTrue(lookup.advice(self.root, 'Foo', set(), self.cache))


class ReviewHintTests(unittest.TestCase):
    def test_notes_keep_source_line_numbers(self):
        text = """// header
struct Example { unsigned char storage[40]; };
extern template void Helper<int>();
if (value != 0.0f) {
    if (value > 0.0f) use();
}
p->work();
q = p;
if (q) use();
"""
        notes = dict(contrib_hints.hints(text))
        self.assertEqual(set(notes), {2, 3, 4, 9})
        self.assertIn('opaque array', notes[2])
        self.assertIn('extern template', notes[3])
        self.assertIn('zero test', notes[4])
        self.assertIn('dereferencing', notes[9])

    def test_comments_strings_notes_and_pointer_control_flow(self):
        text = """/*
extern template void F<int>();
struct Fake { unsigned char bytes[40]; };
*/
const char* s = "if (v != 0) { if (v > 0)";
// noinline: calls this instantiation out of line
extern template void F<int>();
struct Real { int count; unsigned char storage[40]; };
if (p)
    p->work();
if (p) use();
p->work();
p = next();
if (p) use();
p->work();
}
void f() {
    if (p) use();
}
"""
        self.assertEqual(list(contrib_hints.hints(text)), [])


if __name__ == '__main__':
    unittest.main()
