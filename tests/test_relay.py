"""Exercise private drafter handoffs with a synthetic translation unit."""
import json
from pathlib import Path
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import digest_v2
import relay


class RelayTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.folder = self.root / '.local/relay/toy/0x123'
        self.folder.mkdir(parents=True)
        self.unit = 'drafts/toy/123.cpp'
        self.header = 'drafts/toy/Point.h'
        self.blobs = {self.unit: b'// Near miss: 50% | control-flow\n// Source exposure: synthetic\n'
                                 b'#include "Point.h"\nint f() { return x; }\n',
                      self.header: b'constexpr int x = 1;\n'}
        relay.write_source(self.root, self.blobs)
        (self.root / 'notes.txt').write_text('scratch')
        self.row = dict(rva='0x123', result='fail', attempts=1)
        self.score = dict(metric='aligned_matching_bytes', total=10, value=5)
        self.summary = dict(compiler='pinned', image_sha256_pinned=True, profile='cheap',
                            unit=self.unit, task='toy', functions=[self.row],
                            progress={'0x123': self.score}, source_revision=digest_v2.unit_digest(self.blobs))

    def record(self, run):
        self.summary['run'] = run
        return relay.record(self.folder, self.root, self.summary, '0x123')

    def handoff(self):
        state = json.loads((self.folder / 'state.json').read_text())
        return relay.handoff(self.folder, state)

    def test_plateau_preserves_best_header_and_keeps_budget(self):
        self.assertEqual(self.record(1)['remaining'], 5)
        self.assertEqual(self.record(1)['remaining'], 5)
        self.blobs[self.header] = b'constexpr int x = 2;\n'
        relay.write_source(self.root, self.blobs)
        self.summary['source_revision'] = digest_v2.unit_digest(self.blobs)
        self.score['value'] = 3
        for n in (2, 3, 4):
            self.summary['task'] = f'new-draft-{n}'
            result = self.record(1)
        self.assertEqual(result['action'], 'handoff')
        out = self.handoff()
        self.assertEqual(out['remaining'], 2)
        leg = Path(out['workspace'])
        self.assertEqual(sorted(f.relative_to(leg).as_posix() for f in leg.rglob('*') if f.is_file()),
                         sorted(self.blobs))
        self.assertEqual((leg / self.header).read_text(), 'constexpr int x = 1;\n')
        self.assertTrue((leg / self.unit).read_text().startswith('// Source exposure: synthetic'))
        self.assertEqual(self.record(5)['action'], 'continue')
        self.assertEqual(self.record(6)['action'], 'stop')
        with self.assertRaises(ValueError):
            self.handoff()

    def test_max_score_is_not_a_pass(self):
        self.score['value'] = 10
        self.assertEqual(self.record(1)['action'], 'continue')
        self.row['result'] = 'pass'
        self.assertEqual(self.record(2)['action'], 'local-pass')
        with self.assertRaises(ValueError):
            self.record(3)

    def test_structural_alternative_keeps_best_and_limit(self):
        self.record(1)
        self.blobs[self.header] = b'constexpr int x = 3;\n'
        relay.write_source(self.root, self.blobs)
        self.summary['source_revision'] = digest_v2.unit_digest(self.blobs)
        self.score['value'] = 4
        with self.assertRaisesRegex(ValueError, 'reused'):
            self.record(1)
        self.record(2)
        state = json.loads((self.folder / 'state.json').read_text())
        with self.assertRaisesRegex(ValueError, 'unknown recorded attempt'):
            relay.handoff(self.folder, state, 0)
        out = relay.handoff(self.folder, state, 2)
        self.assertEqual((out['best'], out['seed'], out['remaining']), (5, 4, 4))
        self.assertEqual((Path(out['workspace']) / self.header).read_bytes(), self.blobs[self.header])

    def test_stale_header_and_unpinned_compiler_refused(self):
        self.summary['compiler'] = 'override'
        with self.assertRaisesRegex(ValueError, 'pinned'):
            self.record(1)
        self.summary['compiler'] = 'pinned'
        (self.root / self.header).write_text('constexpr int x = 3;\n')
        with self.assertRaisesRegex(ValueError, 'source has changed'):
            self.record(1)

    def test_existing_budget_and_metric_change(self):
        self.row['attempts'] = 5
        self.assertEqual(self.record(1)['remaining'], 1)
        self.score['total'] = 11
        with self.assertRaisesRegex(ValueError, 'measurement changed'):
            self.record(2)

    def test_mismatched_build(self):
        self.summary.update(private_dir=str(self.root), recipe_sha256='toy')
        (self.root / '0x123').mkdir()
        (self.root / '0x123/task-file.json').write_text(json.dumps({'task': {'build_id': 'another'}}))
        with self.assertRaisesRegex(ValueError, 'disagree'):
            relay.check_target(self.summary, {'build_id': 'toy'}, '0x123')

    def test_handoff_identifies_the_scored_run_on_a_tie(self):
        self.record(3)
        self.record(4)
        out = self.handoff()
        self.assertEqual((out['seed_attempt'], out['seed_task'], out['seed_run']), (1, 'toy', 3))
        self.assertEqual(out['remaining'], 4)

    def test_handoff_checks_the_stored_source(self):
        self.record(1)
        state = json.loads((self.folder / 'state.json').read_text())
        (self.folder / state['best']['source'] / self.header).write_text('changed')
        with self.assertRaisesRegex(ValueError, 'source has changed'):
            self.handoff()
        self.assertEqual(list(self.folder.glob('leg-*')), [])

    def test_contributor_commands_share_the_private_directory(self):
        import contrib
        from unittest.mock import patch

        private = self.root / 'private'
        private.mkdir()
        ctx = contrib.Ctx(repo=self.root, env={'SR_LOCAL_DIR': str(private)}, as_json=True)
        target = dict(build_id='toy', image_sha256='synthetic')
        (self.root / 'builds').mkdir()
        (self.root / 'builds/target.json').write_text(json.dumps(target))
        task = dict(build_id='toy', target_image_sha256='synthetic', rva=0x123, source_path=self.unit,
                    source_revision=self.summary['source_revision'], recipe_sha256='recipe')
        (private / '0x123').mkdir()
        (private / '0x123/task-file.json').write_text(json.dumps({'task': task}))
        self.summary.update(private_dir=str(private), recipe_sha256='recipe', run=7)

        def command(*argv):
            args = contrib.parser().parse_args(argv)
            return contrib.COMMANDS[args.command](ctx, args)

        def compare(*argv):
            with patch.object(contrib, 'run_compare', return_value=(contrib.FAILED, self.summary.copy(), 'revise')):
                code, data, nxt = command('compare', *argv)
            self.assertEqual((code, nxt), (contrib.FAILED, 'revise'))
            return data

        self.assertNotIn('relay', compare())
        self.assertFalse((private / 'relay').exists())
        self.assertIn('relay record --task toy', ctx.log[-1])
        task_dir = private / 'contrib/tasks/toy'
        task_dir.mkdir(parents=True)
        (task_dir / 'task.json').write_text(json.dumps({'compiled': self.unit}))
        (task_dir / 'last-compare.json').write_text(json.dumps(self.summary))
        self.assertEqual(command('relay', 'record', '--task', 'toy')[1]['remaining'], 5)
        self.assertEqual(compare('--relay')['relay']['remaining'], 5)
        report = private / 'summary.json'
        report.write_text(json.dumps(self.summary))
        self.assertEqual(command('relay', 'record', str(report))[1]['remaining'], 5)
        status = command('relay', 'status', '123')[1]
        self.assertEqual(status['attempts'], [dict(attempt=1, score=5, task='toy', run=7)])
        out = command('relay', 'handoff', '0x123', '--attempt', '1')[1]
        workspace = Path(out['workspace'])
        self.assertTrue(workspace.resolve().is_relative_to(private.resolve()))
        self.assertEqual((workspace / self.header).read_bytes(), self.blobs[self.header])
        self.summary['functions'].append(self.row)
        self.assertIn('single-function', compare('--relay')['relay_error'])
