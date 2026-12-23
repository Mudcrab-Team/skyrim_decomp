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
        self.tools, self.fail, self.exported, self.attempted = 'a' * 40, set(), [], []
        for name, text in {A: '#include "A.h"\n', 'reconstruction/x/A.h': '', B: '', RECIPE: '{}',
                           'builds/target.json': '{"build_id": "b"}'}.items():
            self.write(name, text)

    def write(self, name, text):
        path = self.bot.tree / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text)

    def fake_run(self, argv, **kw):
        argv, code = [str(a) for a in argv], 0
        if argv[1] == 'rev-parse':
            return subprocess.CompletedProcess(argv, 0, self.tools.encode(), b'')
        if argv[1].endswith('export_pack.py'):
            for row in Path(argv[5]).read_text().splitlines():
                _, rva, tid, _, _ = row.split()
                task = self.bot.tree / '.local/tasks' / tid
                task.mkdir(parents=True, exist_ok=True)
                self.exported.append(tid)
                (task / 'task.json').write_text(json.dumps(dict(task_id=tid, symbols='symbols.json', functions=[dict(rva=rva)])))
                (task / 'symbols.json').write_text('{"from": "%s"}' % tid)
        elif argv[1].endswith('attempt'):
            task = Path(argv[2])
            self.attempted.append(task.name)
            for fn in json.loads((task / 'task.json').read_text())['functions']:
                code = int(int(fn['rva'], 0) in self.fail)
                report = task / 'attempts/001' / fn['rva'] / 'report.json'
                report.parent.mkdir(parents=True)
                report.write_text(json.dumps(dict(result='fail' if code else 'pass')))
        return subprocess.CompletedProcess(argv, code, b'', b'')

    def compare(self, head, units=None):
        self.exported.clear()
        self.attempted.clear()
        with contextlib.redirect_stdout(io.StringIO()):
            return self.bot.compare_on_host(units or {A: [0x10], B: [0x20]}, f'7-{head}')

    def test_only_the_changed_unit_is_compared_again(self):
        both = {0x10: 'pass', 0x20: 'pass'}
        self.assertEqual(self.compare('aaaaaaaa'), both)
        self.write(B, '// edited\n')
        self.assertEqual(self.compare('bbbbbbbb'), both)
        self.assertEqual((self.exported, self.attempted), (['prbot-7-bbbbbbbb-1'],) * 2)
        self.assertEqual(self.compare('cccccccc'), both)  # and a third head reuses what the second one did
        self.assertEqual((self.exported, self.attempted), ([], []))
        task = self.bot.tree / '.local/tasks/prbot-7-cccccccc-0'
        self.assertEqual(json.loads((task / 'task.json').read_text())['task_id'], task.name)
        self.assertTrue(self.bot.reports_present('7-cccccccc', both))

    def test_any_changed_input_is_compared_again(self):
        def tools():
            self.tools = 'b' * 40
        for name, change in dict(
                source=lambda: self.write(A, '#include "A.h"\n// x\n'), header=lambda: self.write('reconstruction/x/A.h', '// x\n'),
                recipe=lambda: self.write(RECIPE, '{"flags": []}'), target=lambda: self.write('builds/target.json', '{"build_id": "c"}'),
                tools=tools).items():
            with self.subTest(name):
                self.compare('aaaaaaaa', {A: [0x10]})
                change()
                self.compare('bbbbbbbb', {A: [0x10]})
                self.assertEqual(self.attempted, ['prbot-7-bbbbbbbb-0'])
                shutil.rmtree(self.bot.tree / '.local/tasks')

    def test_a_failure_another_function_list_and_unknown_tools_are_compared_again(self):
        self.fail = {0x10}
        self.compare('aaaaaaaa')
        self.compare('bbbbbbbb')
        self.assertEqual(self.attempted, ['prbot-7-bbbbbbbb-0'])
        self.compare('cccccccc', {B: [0x20, 0x30]})
        self.assertEqual(self.attempted, ['prbot-7-cccccccc-0'])
        self.tools = ''
        self.compare('dddddddd', {B: [0x20]})
        self.compare('eeeeeeee', {B: [0x20]})
        self.assertEqual(self.attempted, ['prbot-7-eeeeeeee-0'])

    def test_a_kept_compare_without_its_reports_and_another_prs_are_not_used(self):
        self.compare('aaaaaaaa', {A: [0x10]})
        next(self.bot.tree.glob('.local/tasks/prbot-7-*/attempts/001/0x10/report.json')).unlink()
        self.assertEqual(self.compare('bbbbbbbb', {A: [0x10]}), {0x10: 'pass'})
        self.assertEqual(self.attempted, ['prbot-7-bbbbbbbb-0'])
        self.attempted.clear()
        with contextlib.redirect_stdout(io.StringIO()):
            self.bot.compare_on_host({A: [0x10]}, '77-aaaaaaaa')
        self.assertEqual(self.attempted, ['prbot-77-aaaaaaaa-0'])

    def test_the_task_is_restored_as_the_compare_left_it(self):
        self.compare('aaaaaaaa', {A: [0x10]})
        old = self.bot.tree / '.local/tasks/prbot-7-aaaaaaaa-0'
        (old / 'task.json').write_text('{"task_id": "x", "symbols": "reports/gone.json", "functions": []}')  # a record build
        (old / 'confirm-0x10').mkdir()
        self.compare('bbbbbbbb', {A: [0x10]})
        self.assertEqual(self.attempted, [])
        new = old.with_name('prbot-7-bbbbbbbb-0')
        self.assertEqual(json.loads((new / 'task.json').read_text()),
                         dict(task_id=new.name, symbols='symbols.json', functions=[dict(rva='0x10')]))
        self.assertFalse((new / 'confirm-0x10').exists())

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
