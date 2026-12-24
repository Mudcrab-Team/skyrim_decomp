"""A new head of a PR reuses the first-host confirmations of what it left alone, and nothing else."""
import contextlib
import hashlib
import io
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import time
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tools/verifier')]
import pr_bot  # noqa: E402
import compare_batch  # noqa: E402
import pipeline  # noqa: E402
import reuse_confirms  # noqa: E402

A = 'reconstruction/x/A.cpp'
RECIPE = 'reconstruction/recipes/msvc-19.16.27054-o2.json'


class BotTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.bot = pr_bot.Bot(root=ROOT, work=Path(tmp.name))
        self.bot.tree = Path(tmp.name) / 'tree'
        self.bot.config['compare_prefetch'] = False

    def test_confirmations_are_asked_for_once_per_function_and_reused_ones_do_not_run(self):
        tasks = self.bot.tree / '.local/tasks'
        dests = [tasks / 'prbot-7-bbbbbbbb-0' / f'confirm-0x{r:x}' for r in (0x10, 0x20)]
        old = tasks / 'prbot-7-aaaaaaaa-3/confirm-0x10'
        for path in (*dests, old):
            path.mkdir(parents=True)
        (old / '.confirm-done.json').write_text('{}')
        calls = []

        def run(argv, **kw):
            calls.append(Path(str(argv[1])).name)
            if calls[-1] == 'reuse_confirms.py':
                self.assertEqual(json.loads(kw['input']), {str(dests[0]): [str(old)]})
                return subprocess.CompletedProcess(argv, 0, json.dumps([str(dests[0])]).encode(), b'')
            self.assertEqual(argv[2], dests[1])
            return subprocess.CompletedProcess(argv, 0, b'', b'')
        self.bot.run, checked = run, set()
        with contextlib.redirect_stdout(io.StringIO()):
            self.bot.confirm_all(dests, checked)
        self.assertEqual((calls, checked), (['reuse_confirms.py', 'wine_confirm.py'], set(dests)))
        for answer in (b'', b'ERROR\n', b'null\n'):  # a tool that fails leaves every one to the ordinary run
            self.bot.run = lambda argv, **kw: subprocess.CompletedProcess(argv, 1, answer, b'')
            self.assertEqual(self.bot.reuse_confirms(dests), set())

    def test_donors_are_other_heads_of_the_same_pr_and_other_slots(self):
        def add(tree, name):
            path = self.bot.work / tree / '.local/tasks' / name
            path.mkdir(parents=True)
            return path
        wanted = {add('tree', 'prbot-7-aaaaaaaa-0'), add('tree-1', 'prbot-7-bbbbbbbb-0'), add('tree-merge', 'prbot-7-cccccccc-1')}
        for name in ('prbot-7-bbbbbbbb-0', 'prbot-77-aaaaaaaa-0', 'prbot-base-pr7-aaaaaaaa-0'):
            add('tree', name)
        self.assertEqual(set(self.bot.earlier_tasks('7-bbbbbbbb')), wanted)
        self.assertEqual(self.bot.earlier_tasks('base-pr7-bbbbbbbb'), [])


class ConfirmTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.source = self.root / 'A.cpp'
        self.source.write_text('one')
        self.symbols = self.root / 'symbols.json'
        self.symbols.write_text('old')
        self.host = 'first'
        for target, name, value in (
                (pipeline, 'load_task', self.load), (pipeline, 'unit_manifest', lambda task: (self.files(), [A])),
                (reuse_confirms.runners, 'first_confirm_host', lambda: dict(host_id=self.host))):
            patcher = mock.patch.object(target, name, value)
            patcher.start()
            self.addCleanup(patcher.stop)

    def files(self):
        return {A: self.source, 'reports/b/unit-symbols/x.json': self.symbols, 'tools/compare.py': self.source}

    def load(self, directory):
        raw = json.loads((Path(directory) / 'task.json').read_text())
        return dict(dir=Path(directory), task_id=raw['task_id'], build_id='b', compiled=A, recipe=RECIPE, symbols_repo=None,
                    functions=[dict(rva=raw['rva'], size=8, symbol='?F@@YAXXZ')])

    def confirm(self, head, rva=0x10, code=None):
        """A confirm directory; with `code` also the finished run."""
        path = self.root / f'prbot-7-{head}-0/confirm-0x{rva:x}'
        path.mkdir(parents=True)
        (path / 'task.json').write_text(json.dumps(dict(task_id=f'prbot-7-{head}-0-{rva:x}', rva=rva)))
        if code is not None:
            (path / 'confirm/first').mkdir(parents=True)
            (path / 'confirm/first/candidate.obj').write_bytes(b'object')
            (path / 'confirm/first/result.json').write_text(json.dumps(dict(
                head=head, object_sha256=hashlib.sha256(b'object').hexdigest())))
            (path / f'confirm/first/0x{rva:x}').mkdir()
            (path / f'confirm/first/0x{rva:x}/report.json').write_text(json.dumps(dict(result='fail' if code else 'pass')))
            task = self.load(path)
            compare_batch.mark_confirm(path, task, self.files(), 'first', code)
        return path

    def test_a_pass_from_the_same_inputs_is_copied_and_marked_as_the_new_tasks_own(self):
        old, new = self.confirm('a', code=0), self.confirm('b')
        self.assertEqual(reuse_confirms.reuse({str(new): [str(old)]}), [str(new)])
        self.assertEqual(json.loads((new / 'confirm/first/result.json').read_text())['head'], 'a')
        self.assertEqual(compare_batch.confirm_done(new, self.load(new), self.files(), 'first'), 0)
        self.assertEqual(reuse_confirms.reuse({str(new): []}), [str(new)])

    def test_a_copy_that_is_cut_short_is_no_confirmation(self):
        old, new = self.confirm('a', code=0), self.confirm('b')
        other_old, other = self.confirm('c', 0x20, 0), self.confirm('d', 0x20)
        real, log = shutil.copytree, io.StringIO()

        def copy(source, dest, *a, **kw):
            if '0x10' in str(source):
                raise OSError('stopped')
            return real(source, dest, *a, **kw)
        with mock.patch.object(reuse_confirms.shutil, 'copytree', copy), contextlib.redirect_stderr(log):
            self.assertEqual(reuse_confirms.reuse({str(new): [str(old)], str(other): [str(other_old)]}), [str(other)])
        self.assertIn('confirmed again (OSError: stopped)', log.getvalue())
        self.assertFalse((new / '.confirm-done.json').exists() or (new / 'confirm/first').exists())

    def test_an_older_pass_never_covers_a_newer_failure(self):
        old, newer, new = self.confirm('a', code=0), self.confirm('b', code=1), self.confirm('c')
        self.assertEqual(reuse_confirms.reuse({str(new): [str(newer), str(old)]}), [])
        self.assertFalse((new / '.confirm-done.json').exists())
        self.assertEqual(reuse_confirms.reuse({str(newer): [str(old)]}), [])  # its own failure
        self.assertEqual(compare_batch.confirm_done(newer, self.load(newer), self.files(), 'first'), 1)

    def test_an_incomplete_or_old_result_is_not_reused(self):
        def aged(kept):
            then = time.time() - reuse_confirms.MAX_AGE - 60
            os.utime(kept / 'result.json', (then, then))
        for name, change in dict(object=lambda kept: (kept / 'candidate.obj').unlink(),
                                 other_object=lambda kept: (kept / 'candidate.obj').write_bytes(b'x'),
                                 report=lambda kept: (kept / '0x10/report.json').unlink(), aged=aged).items():
            with self.subTest(name), contextlib.redirect_stderr(io.StringIO()):
                old, new = self.confirm('a', code=0), self.confirm('b')
                change(old / 'confirm/first')
                self.assertEqual(reuse_confirms.reuse({str(new): [str(old)]}), [])
                self.assertFalse((new / '.confirm-done.json').exists())
                for head in 'ab':
                    shutil.rmtree(self.root / f'prbot-7-{head}-0')

    def test_a_copy_keeps_the_age_of_the_run(self):
        old, new = self.confirm('a', code=0), self.confirm('b')
        then = time.time() - 86400
        os.utime(old / 'confirm/first/result.json', (then, then))
        self.assertEqual(reuse_confirms.reuse({str(new): [str(old)]}), [str(new)])
        self.assertAlmostEqual((new / 'confirm/first/result.json').stat().st_mtime, then, delta=5)

    def test_anything_else_is_left_to_its_own_run(self):
        def edit():
            self.source.write_text('two')

        def symbols():
            self.symbols.write_text('corrected on main')

        def host():
            self.host = 'second'

        def lost():
            shutil.rmtree(self.root / 'prbot-7-a-0/confirm-0x10/confirm')
        for name, code, rva, change in (('source', 0, 0x10, edit), ('symbols', 0, 0x10, symbols), ('host', 0, 0x10, host), ('result', 0, 0x10, lost),
                                        ('failed', 1, 0x10, None), ('function', 0, 0x20, None)):
            with self.subTest(name):
                self.source.write_text('one')
                self.symbols.write_text('old')
                self.host = 'first'
                old, new = self.confirm('a', code=code), self.confirm('b', rva)
                if change:
                    change()
                self.assertEqual(reuse_confirms.reuse({str(new): [str(old)]}), [])
                self.assertFalse((new / '.confirm-done.json').exists())
                for head in 'ab':
                    shutil.rmtree(self.root / f'prbot-7-{head}-0')


if __name__ == '__main__':
    unittest.main()
