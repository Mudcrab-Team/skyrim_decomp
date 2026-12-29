"""How the PR bot runs the claim ledger pass (tools/claim_ledger.py)."""
import contextlib
import io
import json
import os
from pathlib import Path
import sys
import tempfile
import types
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tests')]
import pr_bot  # noqa: E402
import progress_io  # noqa: E402

BUILD = json.loads((ROOT / 'builds/target.json').read_text())['build_id']


class Settings(unittest.TestCase):
    def test_off_unless_asked_for_and_a_date_needs_its_zone(self):
        with tempfile.TemporaryDirectory() as d:
            with mock.patch.dict(os.environ):
                os.environ.pop('SR_CLAIM_LEDGERS', None)
                os.environ.pop('SR_CLAIM_SUNSET', None)
                config = pr_bot.Bot(root=Path(d), work=Path(d) / 'w').config
                self.assertEqual((config['claim_ledgers'], config['claim_sunset']), (False, None))
                os.environ.update(SR_CLAIM_LEDGERS='1', SR_CLAIM_SUNSET='2027-01-03T17:00:00Z')
                config = pr_bot.Bot(root=Path(d), work=Path(d) / 'w').config
                self.assertEqual((config['claim_ledgers'], config['claim_sunset'].isoformat()),
                                 (True, '2027-01-03T17:00:00+00:00'))
        with self.assertRaises(ValueError):
            pr_bot.claim_sunset('2027-01-03T17:00:00')


class Pass(unittest.TestCase):
    def test_gives_the_ledger_the_functions_of_main_and_of_the_pull_request(self):
        inventory = progress_io.dumps(dict(target_build_id=BUILD, functions=[
            dict(rva=0x1000, build_id=BUILD, status='matched'), dict(rva=0x1010, build_id=BUILD, status='mapped')]))
        shard = f'data/target-hashes/{BUILD}-part-001.json'
        blobs = {'data/progress.json': inventory.encode() if isinstance(inventory, str) else inventory,
                 shard: json.dumps(dict(functions=[dict(rva=0x1020, size=5)])).encode()}
        with tempfile.TemporaryDirectory() as d:
            bot = pr_bot.Bot(root=ROOT, work=Path(d))
        bot.run = lambda argv, **kw: types.SimpleNamespace(stdout=f'{shard}\ndata/target-hashes/other.json\n'.encode())
        bot.blobs = lambda ref, names: {name: blobs[name] for name in names}
        expected = [{'a.cpp': {0x1010: False}}, pr_bot.Stop('no such head')]
        bot.self_review_expected = mock.Mock(side_effect=expected)
        with mock.patch('claim_ledger.sync') as sync:
            bot.sync_claim_ledgers()
        _gh, repo, _maintainers, matched, starts, build, functions_of = sync.call_args.args
        self.assertEqual((repo, build, matched()), (pr_bot.REPOSITORY, BUILD, {0x1000}))
        self.assertEqual(starts, {0x1000, 0x1010, 0x1020})
        self.assertEqual(functions_of(dict(number=7, head='h')), {0x1010})
        with contextlib.redirect_stderr(io.StringIO()):
            self.assertEqual(functions_of(dict(number=8, head='h')), starts)

    def test_a_failure_is_said_and_the_other_jobs_still_run(self):
        slot = mock.Mock()
        slot.sync_claim_ledgers.side_effect = RuntimeError('gh failed')
        slot.close_done_claims.return_value = ([], [])
        with contextlib.redirect_stderr(io.StringIO()) as err:
            pr_bot._housekeeping(mock.Mock(maintenance_tree=lambda: slot), None, ['ledgers', 'claims'])
        self.assertIn('claim ledgers: RuntimeError: gh failed', err.getvalue())
        slot.close_done_claims.assert_called_once()

    def test_the_poll_runs_it_only_when_it_is_on(self):
        from test_pr_bot_robustness import PoolTests
        for on, expected in ((False, 0), (True, 1)):
            with tempfile.TemporaryDirectory() as d:
                bot = PoolTests.PoolBot(Path(d))
                bot.config['claim_ledgers'] = on
                bot.gh_json = lambda *a: []
                bot.sync_claim_ledgers = mock.Mock(return_value=dict(failed=[]))
                pr_bot.poll(bot, 0, sleep=lambda s: None, rounds=3)
                self.assertEqual(bot.sync_claim_ledgers.call_count, expected)


if __name__ == '__main__':
    unittest.main()
