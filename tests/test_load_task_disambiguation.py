"""Tests for load_task disambiguation and collision reporting (issue #2160)."""
import json
from pathlib import Path
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import contrib  # noqa: E402


class LoadTaskDisambiguationTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.root = Path(self.tmp.name)
        self.ctx = contrib.Ctx(repo=self.root, private=self.root / 'private', env={})

    def tearDown(self):
        self.tmp.cleanup()

    def write_task(self, name, compiled, rvas):
        tdir = self.ctx.private / 'tasks' / name
        tdir.mkdir(parents=True, exist_ok=True)
        (tdir / 'task.json').write_text(json.dumps({
            'compiled': compiled,
            'functions': [{'rva': hex(r)} for r in rvas],
        }))
        return tdir

    def test_exact_task_id_beats_rva_collision(self):
        # Task id happens to parse as hex matching another task's RVA.
        self.write_task('0x1000', 'reconstruction/A.cpp', [0x2000])
        self.write_task('other', 'reconstruction/B.cpp', [0x1000])
        tdir, task = contrib.load_task(self.ctx, '0x1000')
        self.assertEqual(tdir.name, '0x1000')
        self.assertEqual(task['compiled'], 'reconstruction/A.cpp')

    def test_ambiguous_rva_names_units_and_says_no_comparison_run(self):
        self.write_task('contrib-actor-5d5aa0', 'reconstruction/skyrim_shared/actors/Actor_5d5aa0.cpp', [0x5d5aa0])
        self.write_task('contrib-actor-671af0', 'reconstruction/skyrim_shared/actors/Actor_671af0.cpp', [0x5d5aa0, 0x671af0])
        with self.assertRaises(contrib.Stop) as caught:
            contrib.load_task(self.ctx, '0x5d5aa0')
        msg = str(caught.exception)
        self.assertIn('no comparison run', msg)
        self.assertIn('Actor_5d5aa0.cpp', msg)
        self.assertIn('Actor_671af0.cpp', msg)
        self.assertIn('--unit', caught.exception.next_action or '')


if __name__ == '__main__':
    unittest.main()
