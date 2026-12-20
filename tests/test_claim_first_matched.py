"""Tests for exempting already-matched functions from pr_bot.claim_first_problems."""
import json
from pathlib import Path
import sys
import tempfile
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import pr_bot

batch_claims = pr_bot.batch_claims


class ClaimFirstMatchedExemptionTests(unittest.TestCase):
    def _make_bot(self, tmp, matched_rvas, *, gh_json=None):
        tree = Path(tmp)
        (tree / 'builds').mkdir(parents=True)
        (tree / 'builds/target.json').write_text(json.dumps({'build_id': 'toy'}))
        bot = object.__new__(pr_bot.Bot)
        bot.tree = tree
        bot.maintainers = {'owner'}
        bot.gh_json = gh_json or (lambda *_a, **_kw: (_ for _ in ()).throw(AssertionError('gh_json should not be called')))
        inv = {'functions': [
            {'build_id': 'toy', 'status': 'matched', 'rva': r} for r in matched_rvas
        ]}
        return bot, inv

    def test_all_matched_functions_skip_claim_check_without_gh_calls(self):
        with tempfile.TemporaryDirectory() as tmp:
            bot, inv = self._make_bot(tmp, {0x1000, 0x2000})
            pr = {'number': batch_claims.CLAIM_FIRST_FROM_PR + 1, 'author': {'login': 'contrib'}}
            with mock.patch.object(bot, 'progress_inventory', return_value=inv):
                self.assertEqual(bot.claim_first_problems(pr, functions={0x1000, 0x2000}), [])

    def test_mixed_functions_check_only_unmatched_rvas(self):
        with tempfile.TemporaryDirectory() as tmp:
            def gh(_cmd, path):
                if path.endswith('/pulls/9999'):
                    return {'user': {'login': 'contrib'}, 'body': '', 'created_at': '2026-12-20T00:00:00Z'}
                raise AssertionError(f'unexpected gh path: {path}')

            bot, inv = self._make_bot(tmp, {0x1000}, gh_json=gh)
            pr = {'number': max(9999, batch_claims.CLAIM_FIRST_FROM_PR + 1), 'author': {'login': 'contrib'}}
            with mock.patch.object(bot, 'progress_inventory', return_value=inv), \
                    mock.patch.object(batch_claims, 'prior_claim_problems', return_value=[]) as prior:
                self.assertEqual(bot.claim_first_problems(pr, functions={0x1000, 0x2000}), [])
            self.assertEqual(prior.call_args.args[0], [0x2000])

    def test_no_functions_yet_still_checks_body_entries(self):
        with tempfile.TemporaryDirectory() as tmp:
            def gh(_cmd, path):
                if path.endswith('/pulls/9999'):
                    return {'user': {'login': 'contrib'}, 'body': '', 'created_at': '2026-12-20T00:00:00Z'}
                raise AssertionError(f'unexpected gh path: {path}')

            bot, inv = self._make_bot(tmp, {0x1000}, gh_json=gh)
            pr = {'number': max(9999, batch_claims.CLAIM_FIRST_FROM_PR + 1), 'author': {'login': 'contrib'}}
            with mock.patch.object(bot, 'progress_inventory', return_value=inv), \
                    mock.patch.object(batch_claims, 'prior_claim_problems', return_value=['missing claim']) as prior:
                self.assertEqual(bot.claim_first_problems(pr, functions=None), ['missing claim'])
            self.assertIsNone(prior.call_args.args[0])


if __name__ == '__main__':
    unittest.main()
