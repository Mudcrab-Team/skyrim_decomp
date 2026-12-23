"""A new head of a PR reuses the compares and confirmations of what it left alone, and nothing else."""
import contextlib
import io
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tools/verifier')]
import pr_bot  # noqa: E402
import compare_batch  # noqa: E402
import pipeline  # noqa: E402
import reuse_confirms  # noqa: E402

A, B = 'reconstruction/x/A.cpp', 'reconstruction/x/B.cpp'
RECIPE = 'reconstruction/recipes/msvc-19.16.27054-o2.json'


class CompareTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.bot = pr_bot.Bot(root=ROOT, work=Path(tmp.name))
        self.bot.tree, self.bot.run = Path(tmp.name) / 'tree', self.fake_run
        self.bot.config['compare_prefetch'] = False
        self.fail, self.exported, self.attempted, self.known = set(), [], [], {'N': 1}
        config = Path(tmp.name) / 'runners.json'
        config.write_text('{}')
        patcher = mock.patch.dict('os.environ', SR_RUNNERS_CONFIG=str(config), SR_ATTEMPT_HOST='')
        patcher.start()
        self.addCleanup(patcher.stop)
        self.config = config
        for name, text in {A: f'// {RECIPE}\n#include "A.h"\n', 'reconstruction/x/A.h': '', B: f'// {RECIPE}\n', RECIPE: '{}',
                           'tools/compare.py': '', 'tools/__pycache__/x.pyc': '',
                           'builds/target.json': '{"build_id": "b"}'}.items():
            self.write(name, text)

    def write(self, name, text):
        path = self.bot.tree / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text)

    def fake_run(self, argv, **kw):
        argv, code = [str(a) for a in argv], 0
        if argv[1].endswith('export_pack.py'):
            for row in Path(argv[5]).read_text().splitlines():
                _, rva, tid, _, _ = row.split()
                task = self.bot.tree / '.local/tasks' / tid
                task.mkdir(parents=True, exist_ok=True)
                self.exported.append(tid)
                path = task / 'task.json'
                rows = json.loads(path.read_text())['functions'] if path.is_file() else []
                path.write_text(json.dumps(dict(task_id=tid, symbols='symbols.json', functions=[*rows, dict(rva=rva)])))
                (task / 'symbols.json').write_text(json.dumps(self.known))
        elif argv[1].endswith('attempt'):
            task = Path(argv[2])
            self.attempted.append(task.name)
            for fn in json.loads((task / 'task.json').read_text())['functions']:
                code = int(int(fn['rva'], 0) in self.fail)
                report = task / 'attempts/001' / fn['rva'] / 'report.json'
                report.parent.mkdir(parents=True)
                report.write_text(json.dumps(dict(result='fail' if code else 'pass')))
            (task / 'attempts/001/candidate.obj').write_text('object')
            (task / 'symbols.json').write_text(json.dumps(dict(self.known, bound=1)))  # the attempt binds its own map
        return subprocess.CompletedProcess(argv, code, b'', b'')

    def compare(self, head, units=None):
        self.exported.clear()
        self.attempted.clear()
        with contextlib.redirect_stdout(io.StringIO()):
            return self.bot.compare_on_host(units or {A: [0x10], B: [0x20]}, f'7-{head}')

    def test_only_the_changed_unit_is_compared_again(self):
        both = {0x10: 'pass', 0x20: 'pass'}
        self.assertEqual(self.compare('aaaaaaaa'), both)
        self.write(B, f'// {RECIPE}\n// edited\n')
        self.assertEqual(self.compare('bbbbbbbb'), both)
        self.assertEqual(self.attempted, ['prbot-7-bbbbbbbb-1'])
        self.assertEqual(self.compare('cccccccc'), both)  # and a third head reuses what the second one did
        self.assertEqual((len(self.exported), self.attempted), (2, []))
        self.assertTrue(self.bot.reports_present('7-cccccccc', both))

    def test_a_reused_compare_keeps_the_new_heads_own_task_and_symbols(self):
        self.compare('aaaaaaaa', {A: [0x10]})
        old = self.bot.tree / '.local/tasks/prbot-7-aaaaaaaa-0'
        (old / 'confirm-0x10').mkdir()
        self.compare('bbbbbbbb', {A: [0x10]})
        self.assertEqual(self.attempted, [])
        new = old.with_name('prbot-7-bbbbbbbb-0')
        self.assertEqual(json.loads((new / 'symbols.json').read_text()), self.known)  # not the map the old attempt bound
        self.assertEqual(json.loads((new / 'task.json').read_text())['task_id'], new.name)
        self.assertEqual([p.name for p in new.iterdir() if p.is_dir()], ['attempts'])

    def test_any_changed_input_is_compared_again(self):
        def known():
            self.known = {'N': 2}  # main's symbol data was corrected
        for name, change in dict(
                source=lambda: self.write(A, f'// {RECIPE}\n#include "A.h"\n// x\n'),
                header=lambda: self.write('reconstruction/x/A.h', '// x\n'),
                recipe=lambda: self.write(RECIPE, '{"flags": []}'),
                target=lambda: self.write('builds/target.json', '{"build_id": "b", "x": 1}'),
                tools=lambda: self.write('tools/compare.py', '# x\n'), symbols=known,
                runners=lambda: self.config.write_text('{"attempt": "x"}')).items():
            with self.subTest(name):
                self.compare('aaaaaaaa', {A: [0x10]})
                change()
                self.compare('bbbbbbbb', {A: [0x10]})
                self.assertEqual(self.attempted, ['prbot-7-bbbbbbbb-0'])
                shutil.rmtree(self.bot.tree / '.local/tasks')

    def test_a_failure_another_function_list_and_an_unnamed_recipe_are_compared_again(self):
        self.fail = {0x10}
        self.compare('aaaaaaaa')
        self.compare('bbbbbbbb')
        self.assertEqual(self.attempted, ['prbot-7-bbbbbbbb-0'])
        self.compare('cccccccc', {B: [0x20, 0x30]})
        self.assertEqual(self.attempted, ['prbot-7-cccccccc-0'])
        self.write(B, '')
        for head in ('dddddddd', 'eeeeeeee'):
            self.compare(head, {B: [0x20]})
            self.assertEqual(self.attempted, [f'prbot-7-{head}-0'])

    def test_an_incomplete_compare_is_not_used(self):
        for lost in ('candidate.obj', '0x10/report.json'):
            with self.subTest(lost):
                self.compare('aaaaaaaa', {A: [0x10]})
                (self.bot.tree / '.local/tasks/prbot-7-aaaaaaaa-0/attempts/001' / lost).unlink()
                self.assertEqual(self.compare('bbbbbbbb', {A: [0x10]}), {0x10: 'pass'})
                self.assertEqual(self.attempted, ['prbot-7-bbbbbbbb-0'])
                shutil.rmtree(self.bot.tree / '.local/tasks')

    def test_a_copy_that_was_cut_short_leaves_no_attempts(self):
        self.compare('aaaaaaaa', {A: [0x10]})
        with mock.patch.object(pr_bot.shutil, 'copytree', side_effect=OSError('stopped')):
            self.assertEqual(self.compare('bbbbbbbb', {A: [0x10]}), {0x10: 'pass'})
        self.assertEqual(self.attempted, ['prbot-7-bbbbbbbb-0'])

    def test_another_pr_and_a_compare_of_the_merge_base_share_nothing(self):
        with contextlib.redirect_stdout(io.StringIO()):
            for tag in ('7-aaaaaaaa', '77-aaaaaaaa', 'base-pr7-aaaaaaaa', 'base-pr9-aaaaaaaa'):
                self.attempted.clear()
                self.bot.compare_on_host({A: [0x10]}, tag)
                self.assertEqual(self.attempted, [f'prbot-{tag}-0'])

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


class ConfirmTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.source = self.root / 'A.cpp'
        self.source.write_text('one')
        self.host = 'first'
        for target, name, value in (
                (pipeline, 'load_task', self.load), (pipeline, 'unit_manifest', lambda task: ({A: self.source}, [A])),
                (reuse_confirms.runners, 'first_confirm_host', lambda: dict(host_id=self.host))):
            patcher = mock.patch.object(target, name, value)
            patcher.start()
            self.addCleanup(patcher.stop)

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
            (path / 'confirm/first/result.json').write_text(json.dumps(dict(head=head)))
            task = self.load(path)
            compare_batch.mark_confirm(path, task, {A: self.source}, 'first', code)
        return path

    def test_a_pass_from_the_same_inputs_is_copied_and_marked_as_the_new_tasks_own(self):
        old, new = self.confirm('a', code=0), self.confirm('b')
        self.assertEqual(reuse_confirms.reuse({str(new): [str(old)]}), [str(new)])
        self.assertEqual(json.loads((new / 'confirm/first/result.json').read_text()), dict(head='a'))
        self.assertEqual(compare_batch.confirm_done(new, self.load(new), {A: self.source}, 'first'), 0)
        self.assertEqual(reuse_confirms.reuse({str(new): []}), [str(new)])

    def test_anything_else_is_left_to_its_own_run(self):
        def edit():
            self.source.write_text('two')

        def host():
            self.host = 'second'

        def lost():
            shutil.rmtree(self.root / 'prbot-7-a-0/confirm-0x10/confirm')
        for name, code, rva, change in (('source', 0, 0x10, edit), ('host', 0, 0x10, host), ('result', 0, 0x10, lost),
                                        ('failed', 1, 0x10, None), ('function', 0, 0x20, None)):
            with self.subTest(name):
                self.source.write_text('one')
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
