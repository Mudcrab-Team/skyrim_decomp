"""Synthetic rows only: no real function, helper label or scan result."""
import json
import os
import sys
import tempfile
import unittest
from pathlib import Path
from types import SimpleNamespace
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import contrib
import drafter_sheet
import pattern_hints
import unit_skeleton

ROWS = ('# comment\n'
        '0x1000\tSynthetic::Release\tmade/Up.h\n'
        '0x1000\tsynthetic stack probe\t\n'
        '0x1000\tstandard thing\t<memory>, made/Other.h\n'
        '0x1000\tbad header\tnot a header at all\n'
        '0x1000\t' + 'x' * 200 + '\tmade/Up.h\n'
        '0x1000\ttoo\tmany\tfields\n'
        'zzz\tbad address\tmade/Up.h\n'
        '0x2000\tOther::Thing\tmade/Other.h\n')


class PatternHintTests(unittest.TestCase):
    def setUp(self):
        directory = tempfile.TemporaryDirectory()
        self.addCleanup(directory.cleanup)
        self.root = Path(directory.name)
        self.file = self.root / 'hints.tsv'
        self.file.write_text(ROWS)
        self.env = {'SR_PATTERN_HINTS': str(self.file)}

    def environ(self):
        patch = mock.patch.dict(os.environ, self.env)
        patch.start()
        self.addCleanup(patch.stop)
        os.environ.pop('CI', None)

    def test_prints_labels_and_headers_of_the_asked_function_only(self):
        out = pattern_hints.lines(self.root, [0x1000], self.env)
        self.assertIn('0x1000', out[0])
        self.assertEqual(out[1:], ['- Synthetic::Release: made/Up.h',
                                   '- synthetic stack probe',
                                   '- standard thing: <memory>, made/Other.h'])

    def test_default_path_is_under_the_private_directory(self):
        private = self.root / '.local'
        private.mkdir()
        (private / 'pattern-hints.tsv').write_text('0x3000\tDefault::Place\tmade/Up.h\n')
        self.assertIn('- Default::Place: made/Up.h', pattern_hints.lines(self.root, [0x3000], {}))

    def test_silent_without_a_file_without_a_row_and_in_ci(self):
        self.assertEqual(pattern_hints.lines(self.root, [0x1000], {}), [])
        self.assertEqual(pattern_hints.lines(self.root, [0x1000], {'SR_PATTERN_HINTS': str(self.root / 'no')}), [])
        self.assertEqual(pattern_hints.lines(self.root, [0x9999], self.env), [])
        self.assertEqual(pattern_hints.lines(self.root, [0x1000], dict(self.env, CI='true')), [])

    def test_unreadable_text_is_ignored(self):
        self.file.write_bytes(b'\xff\xfe\x00')
        self.assertEqual(pattern_hints.lines(self.root, [0x1000], self.env), [])

    def test_start_and_facts_helper(self):
        ctx = SimpleNamespace(repo=self.root, env=self.env)
        self.assertIn('- Other::Thing: made/Other.h', contrib.pattern_hint_lines(ctx, [{'rva': 0x2000}]))

    def test_sr_sheet_includes_the_section(self):
        self.environ()
        task = self.root / 'task'
        task.mkdir()
        (task / 'task.json').write_text(json.dumps({'functions': [{'rva': '0x2000', 'size': 8}]}))
        self.assertIn('- Other::Thing: made/Other.h', drafter_sheet.render(self.root, task, 0x2000))

    def test_unit_sheet_includes_the_section_before_the_signature(self):
        self.environ()
        unit = {'compiled': 'unit.cpp', 'dir': self.root / 'task', 'brief': ''}
        sheet = unit_skeleton.function_sheet(unit, {'rva': '0x2000', 'size': 8}, repo=self.root)
        self.assertLess(sheet.index('- Other::Thing: made/Other.h'), sheet.index('## Signature and registers'))


if __name__ == '__main__':
    unittest.main()
