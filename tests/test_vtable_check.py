"""tools/vtable_check.py and its two callers, on a synthetic image: no game bytes."""
import io
import json
import os
import struct
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path
from types import SimpleNamespace
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import contrib  # noqa: E402
import pr_bot  # noqa: E402
import vtable_check  # noqa: E402

BASE, SECTION, RAW = 0x140000000, 0x1000, 0x400
RECORD, TABLE, PLAIN = 0x1100, 0x1208, 0x1308  # an RTTI record, the table after its pointer, a table without one


def image_bytes():
    blob = bytearray(RAW + 0x400)
    blob[:2] = b'MZ'
    struct.pack_into('<I', blob, 0x3c, 0x80)
    blob[0x80:0x84] = b'PE\0\0'
    struct.pack_into('<HH', blob, 0x84, 0x8664, 1)
    struct.pack_into('<H', blob, 0x94, 0xf0)          # size of the optional header
    struct.pack_into('<H', blob, 0x98, 0x20b)
    struct.pack_into('<Q', blob, 0x98 + 24, BASE)
    struct.pack_into('<I', blob, 0x98 + 56, 0x10000)  # size of the image
    struct.pack_into('<IIII', blob, 0x98 + 0xf0 + 8, 0x400, SECTION, 0x400, RAW)

    def put(form, rva, value):
        struct.pack_into(form, blob, RAW + rva - SECTION, value)
    put('<I', RECORD, 1)
    put('<I', RECORD + 0x14, RECORD)
    put('<Q', TABLE - 8, BASE + RECORD)
    put('<Q', PLAIN - 8, BASE + RECORD + 0x40)        # points into the image, but at no record
    return bytes(blob)


SYMBOLS = {'??_7Widget@@6B@': {'rva': TABLE, 'size': None}, '?baseTable@@3PAPEBXA': {'rva': TABLE, 'size': None},
           'g_operations': {'rva': TABLE, 'size': None}, 'callbacks': {'rva': PLAIN, 'size': None},
           'tls_slot': {'kind': 'tls', 'size': 4, 'tls_offset': 8}}
UNIT = ['reconstruction/a/B.h', 'reconstruction/a/B.cpp']
HEADER, SOURCE = 'extern const void* g_operations[];\n', '#include "B.h"\nvoid f(B* b) { b->table = g_operations; }\n'


class ImageTests(unittest.TestCase):
    def setUp(self):
        self.image = vtable_check.Image(image_bytes())

    def test_a_table_is_known_by_the_record_before_it(self):
        self.assertTrue(self.image.is_virtual_table(TABLE))
        for rva in (PLAIN, TABLE + 8, RECORD, SECTION, 0, 0x9000):
            with self.subTest(rva=hex(rva)):
                self.assertFalse(self.image.is_virtual_table(rva))

    def test_only_names_the_compiler_did_not_write_are_reported(self):
        self.assertEqual(vtable_check.hand_written(self.image, SYMBOLS), ['baseTable', 'g_operations'])

    def test_a_file_that_is_no_image_is_refused(self):
        with self.assertRaises((ValueError, struct.error)):
            vtable_check.Image(b'MZ' + bytes(200))


class FindingTests(unittest.TestCase):
    def test_a_new_use_counts_and_one_the_file_already_had_does_not(self):
        texts = {UNIT[0]: HEADER, UNIT[1]: SOURCE}
        self.assertEqual(len(vtable_check.findings(['g_operations'], texts, {})), 1)
        self.assertEqual(vtable_check.findings(['g_operations'], texts, dict(texts)), [])
        new_use = vtable_check.findings(['g_operations'], texts, {UNIT[0]: HEADER})
        self.assertEqual(len(new_use), 1)
        self.assertTrue(new_use[0].startswith(UNIT[1] + ': sets up'))

    def test_a_name_the_unit_does_not_use_or_only_contains_is_left_out(self):
        self.assertEqual(vtable_check.findings(['operations'], {UNIT[1]: SOURCE}, {}), [])


class Tree(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        for name, text in zip(UNIT, (HEADER, SOURCE)):
            (self.root / name).parent.mkdir(parents=True, exist_ok=True)
            (self.root / name).write_text(text)
        self.task = self.root / '.local/tasks/t-0'
        self.task.mkdir(parents=True)
        (self.task / 'symbols.json').write_text(json.dumps({'symbols': SYMBOLS}))
        self.exe = self.root / 'game.exe'
        self.exe.write_bytes(image_bytes())


class BotTests(Tree):
    def setUp(self):
        super().setUp()
        self.bot = pr_bot.Bot(root=ROOT, work=self.root / 'w')
        self.bot.tree = self.root
        self.base = {}
        self.bot.run = lambda argv, **kw: subprocess.CompletedProcess(
            argv, 0 if argv[2] in self.base else 128, self.base.get(argv[2], '').encode(), b'')

    def lines(self):
        report = self.task / 'attempts/001/0x10/report.json'
        return self.bot.hand_vtables(vtable_check.Image(image_bytes()), UNIT, [report, None], 'abc')

    def test_a_table_the_pr_sets_up_by_hand_is_a_finding_whatever_its_name(self):
        lines = self.lines()
        self.assertEqual(len(lines), 1)
        self.assertIn('`g_operations` is bound to one', lines[0])
        self.assertIsNotNone(pr_bot.publishable_finding(lines[0]))

    def test_a_table_that_was_there_at_the_base_is_not(self):
        self.base = {f'abc:{UNIT[0]}': HEADER, f'abc:{UNIT[1]}': SOURCE}
        self.assertEqual(self.lines(), [])

    def test_the_image_comes_from_the_verifier_config_or_the_service(self):
        with mock.patch.dict(os.environ, SR_TARGET_IMAGE=str(self.exe)):
            self.assertTrue(self.bot.vtable_image().is_virtual_table(TABLE))
        config = self.root / '.local/verifier/config.json'
        config.parent.mkdir(parents=True)
        config.write_text(json.dumps({'image': str(self.exe)}))
        with mock.patch.dict(os.environ, SR_TARGET_IMAGE=''):
            self.assertTrue(self.bot.vtable_image().is_virtual_table(TABLE))

    def test_without_an_image_the_log_says_the_check_did_not_run(self):
        with mock.patch.dict(os.environ, SR_TARGET_IMAGE=''), \
                mock.patch('sys.stderr', new_callable=io.StringIO) as log:
            self.assertIsNone(self.bot.vtable_image())
        self.assertIn('hand-written virtual tables not checked: no target image is configured', log.getvalue())


class ContributorTests(Tree):
    def blockers(self, info):
        ctx = SimpleNamespace(repo=self.root)
        with mock.patch.multiple(contrib, resolve_exe=lambda *_: (info, 'config'), target_manifest=lambda _repo: {},
                                 upstream_remote=lambda _ctx: (None, None), git=lambda *_a, **_k: ''):
            return contrib.hand_vtable_blockers(ctx, self.task, {'compiled': UNIT[1]})

    def test_submit_names_the_table_before_the_pr_is_opened(self):
        found = self.blockers({'status': 'ok', 'path': str(self.exe)})
        self.assertEqual(len(found), 1)
        self.assertIn('fix: declare the class with its virtual functions', found[0])

    def test_submit_is_not_stopped_when_the_check_cannot_run(self):
        self.assertEqual(self.blockers(None), [])
        self.assertEqual(self.blockers({'status': 'wrong-build', 'path': str(self.exe)}), [])
        self.exe.write_bytes(b'no image')
        self.assertEqual(self.blockers({'status': 'ok', 'path': str(self.exe)}), [])
        (self.task / 'symbols.json').unlink()
        self.assertEqual(self.blockers({'status': 'ok', 'path': str(self.exe)}), [])


if __name__ == '__main__':
    unittest.main()
