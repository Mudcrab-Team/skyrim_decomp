"""Synthetic Git trees with packed and loose matches, an earlier move and an outside user."""
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import migrate_layout as layout
import record_store
import verify_layout

OLD = 'reconstruction/forms/Thing'
NEW = 'reconstruction/skyrim_shared/refs/Thing_1100'
USER = 'reconstruction/actors/User'
INDEX = 'reconstruction/INDEX.md'
MOVES = 'data/source-moves.json'
PACK = 'reports/test/packs/match-000.xz'
MATCH = 'reports/test/0x1100.json'
COMPANION = 'reports/test/0x1200.json'


def record(path, files, method='tu-sha256-v2'):
    return json.dumps(dict(source=dict(compiled=path, translation_unit=files, digest_method=method),
                           runs=[dict(original=path)]), indent=2) + '\n'


class VerifyLayoutTests(unittest.TestCase):
    def git(self, *args):
        return subprocess.check_output(['git', *args], cwd=self.root, text=True).strip()

    def put(self, path, text):
        file = self.root / path
        file.parent.mkdir(parents=True, exist_ok=True)
        file.write_bytes(text.encode() if isinstance(text, str) else text)

    def snapshot(self):
        self.git('add', '-A', '--', 'reconstruction', 'data', 'reports')
        return self.git('write-tree')

    def setUp(self):
        env = {k: v for k, v in os.environ.items() if not k.startswith('GIT_')}
        env.update(GIT_CONFIG_GLOBAL=os.devnull, GIT_CONFIG_NOSYSTEM='1')
        self.enterContext(patch.dict(os.environ, env, clear=True))
        self.root = Path(self.enterContext(tempfile.TemporaryDirectory()))
        self.git('init', '-q')
        self.put(OLD + '.h', '#pragma once\n')
        self.put(OLD + '.cpp', '#include "Thing.h"\n')
        self.put(USER + '.cpp', '#include "forms/Thing.h"\n')
        self.put(INDEX, '| `forms/Thing` | 0x1100 |\n| `actors/User` | 0x1200 |\n')
        history = dict(schema=1, dirs={}, files={'reconstruction/actors/Thing.cpp': OLD + '.cpp'})
        self.put(MOVES, json.dumps(history))
        self.put(PACK, record_store.encode({
            '0x1100.json': record(OLD + '.cpp', [OLD + '.cpp', OLD + '.h']),
            '0x1200.json': record('unused.cpp', [], 'tu-sha256-v1')}))
        self.put(COMPANION, record(USER + '.cpp', [USER + '.cpp', OLD + '.h']))
        self.base = self.snapshot()
        self.mapping = {OLD + ext: NEW + ext for ext in ('.h', '.cpp')}
        plan = dict(files=layout.tree_files(self.root), new_of=self.mapping)
        layout.apply_plan(self.root, plan)
        layout.update_moves(self.root, plan)
        self.put(INDEX, '| `skyrim_shared/refs/Thing_1100` | 0x1100 |\n| `actors/User` | 0x1200 |\n')
        self.head = self.snapshot()

    def test_reads_snapshots_and_preserves_prior_history_and_loose_precedence(self):
        self.put(NEW + '.cpp', 'uncommitted\n')
        self.assertEqual(verify_layout.verify(self.root, self.base, self.head), (1, 2))

    def test_only_the_replayed_changes_are_allowed(self):
        for path, text in [
            (NEW + '.h', '#pragma once\n// changed\n'),
            (NEW + '.cpp', '#include "Thing.h"\n'),
            (USER + '.cpp', '#include "forms/Thing.h"\n'),
            (INDEX, '| changed |\n'),
            (MOVES, '{"schema":1,"dirs":{},"files":{}}'),
            (MOVES, '{"schema":1,"dirs":{},"files":[]}'),
            (MOVES, (self.root / MOVES).read_text().replace('actors/Thing', 'forms/Thing')),
            (COMPANION, '{}\n'),
            (MATCH, (self.root / MATCH).read_text().replace('original', 'changed')),
            (PACK, record_store.encode({})),
            ('reports/test/0x1100.review.json', '{}\n'),
            ('data/unrelated.json', '{}\n'),
        ]:
            with self.subTest(path=path):
                file = self.root / path
                previous = file.read_bytes() if file.exists() else None
                self.put(path, text)
                with self.assertRaises(ValueError):
                    verify_layout.verify(self.root, self.base, self.snapshot())
                if previous is None:
                    file.unlink()
                else:
                    self.put(path, previous)

    def test_refuses_missing_record_and_mode_changes(self):
        (self.root / MATCH).unlink()
        with self.assertRaisesRegex(ValueError, 'missing'):
            verify_layout.verify(self.root, self.base, self.snapshot())
        self.git('read-tree', self.head)
        self.git('update-index', '--chmod=+x', NEW + '.h')
        with self.assertRaisesRegex(ValueError, 'regular'):
            verify_layout.verify(self.root, self.base, self.git('write-tree'))

    def test_case_collision(self):
        before = dict(schema=1, dirs={}, files={})
        after = dict(before, files={OLD + '.cpp': NEW + '.cpp'})
        with self.assertRaisesRegex(ValueError, 'collision'):
            verify_layout.paired_moves(before, after, set(self.mapping) | {NEW.lower() + '.h'})

    def test_v1_record_in_an_affected_closure(self):
        self.put(COMPANION, record(USER + '.cpp', [USER + '.cpp', OLD + '.h'], 'tu-sha256-v1'))
        with self.assertRaisesRegex(ValueError, 'v1'):
            verify_layout.expected_records(self.root, self.mapping, {})

    def test_affected_unit_cannot_pick_up_a_new_angle_include(self):
        paths = {USER + '.cpp', NEW + '.h'}
        text = {USER + '.cpp': b'#include <skyrim_shared/refs/Thing_1100.h>\n', NEW + '.h': b''}
        with self.assertRaisesRegex(ValueError, 'closure changed'):
            verify_layout.check_closures(paths, text, {USER + '.cpp': {USER + '.cpp'}}, {})
