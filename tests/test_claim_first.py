"""A PR must link a claim issue its author opened at least CLAIM_MIN_AGE before the PR."""
from datetime import datetime, timedelta, timezone
from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import claims  # noqa: E402

BUILD = 'sse-steam-1-7-104'
PR_AT = datetime(2026, 12, 20, 12, 0, tzinfo=timezone.utc)


def issue(number, login='alice', age_min=120, rvas=(0x1000,), title=None, pull=False, build=BUILD, state='open'):
    body = '```text\nskyrim-claim-v1 ' + build + '\n' + '\n'.join(f'0x{r:x}' for r in rvas) + '\n```'
    raw = dict(number=number, title=title or f'claim: {build} (1 functions)', body=body, state=state,
               user=dict(login=login), assignees=[], created_at=(PR_AT - timedelta(minutes=age_min)).isoformat(),
               updated_at=(PR_AT - timedelta(minutes=5)).isoformat(), html_url=f'https://x/{number}')
    if pull:
        raw['pull_request'] = {}
    return raw


def problems(body, issues, rvas=(0x1000,), author='alice'):
    return claims.prior_claim_problems(list(rvas), BUILD, author, body, {i['number']: i for i in issues},
                                       opened_at=PR_AT.isoformat())


class ClaimFirstTests(unittest.TestCase):
    def test_link_forms(self):
        self.assertEqual(claims.linked_claims('Claim: #12'), [12])
        self.assertEqual(claims.linked_claims('intro\n- Claims: #3, #9 and #4\n'), [3, 4, 9])
        self.assertEqual(claims.linked_claims('see #12 for the claim'), [])

    def test_no_link_is_refused(self):
        self.assertIn('no `Claim:', problems('no link here', [issue(5)])[0])

    def test_old_claim_by_author_passes(self):
        self.assertEqual(problems('Claim: #5', [issue(5)]), [])

    def test_single_function_pr_does_not_wait_60_minutes(self):
        self.assertEqual(problems('Claim: #5', [issue(5, age_min=1)], rvas=(0x1000,)), [])

    def test_claim_opened_just_before_multi_function_pr_is_refused(self):
        found = problems('Claim: #5', [issue(5, age_min=3, rvas=(0x1000, 0x2000))], rvas=(0x1000, 0x2000))
        self.assertTrue(found and 'at least 60 min old' in found[0])

    def test_unknown_coverage_pr_still_requires_60_minutes(self):
        found = problems('Claim: #5', [issue(5, age_min=3)], rvas=())
        self.assertTrue(found and 'at least 60 min old' in found[0])

    def test_claim_opened_after_the_pr_is_refused(self):
        found = problems('Claim: #5', [issue(5, age_min=-30)])
        self.assertTrue(found and 'opened after the PR' in found[0])

    def test_closed_claim_is_refused(self):
        found = problems('Claim: #5', [issue(5, state='closed')])
        self.assertTrue(found and 'is closed' in found[0])

    def test_empty_author_does_not_match_empty_login(self):
        found = problems('Claim: #5', [issue(5, login='')], author='')
        self.assertTrue(found and 'not your claim' in found[0])

    def test_large_range_entry_is_checked_without_truncation(self):
        raw = issue(5, age_min=120, rvas=(0x1000,))
        raw['body'] = f'```text\nskyrim-claim-v1 {BUILD}\n0x1000-0x2000\n```'
        found = claims.prior_claim_problems(
            None, BUILD, 'alice', 'Claim: #5', {5: raw}, opened_at=PR_AT.isoformat(),
            entries=[(0x1000, 0x3000)])
        self.assertTrue(found and '0x1000-0x3000' in found[0])

    def test_too_many_linked_claims_are_refused(self):
        body = 'Claim: ' + ', '.join(f'#{n}' for n in range(1, claims.MAX_LINKED_CLAIMS + 2))
        found = problems(body, [])
        self.assertTrue(found and 'link at most' in found[0])

    def test_someone_elses_claim_is_refused(self):
        self.assertIn('not your claim', problems('Claim: #5', [issue(5, login='bob')])[0])

    def test_pull_request_or_other_title_is_not_a_claim(self):
        self.assertIn('not a claim issue', problems('Claim: #5', [issue(5, pull=True)])[0])
        self.assertIn('not a claim issue', problems('Claim: #5', [issue(5, title='question')])[0])

    def test_unreadable_link_is_reported(self):
        self.assertIn('could not be read', problems('Claim: #77', [issue(5)])[0])

    def test_functions_outside_the_claim_are_named(self):
        found = problems('Claim: #5', [issue(5)], rvas=(0x1000, 0x2000))
        self.assertTrue(found and '0x2000' in found[0])

    def test_two_claims_together_cover_the_pr(self):
        self.assertEqual(problems('Claim: #5, #6', [issue(5), issue(6, rvas=(0x2000,))], rvas=(0x1000, 0x2000)), [])

    def test_other_build_is_refused(self):
        self.assertIn('claims build', problems('Claim: #5', [issue(5, build='other')])[0])


class BotGateTests(unittest.TestCase):
    """Bot.claim_first_problems on a stub: the PR is read through the API, the claim issues one by one."""

    def gate(self, number, body, issues, author='alice', maintainers=()):
        import json
        import types
        import pr_bot
        pr_raw = dict(number=number, title='Reconstruct 1 function', body=body, user=dict(login=author),
                      created_at=PR_AT.isoformat(), updated_at=PR_AT.isoformat())

        def gh_json(*args):
            path = args[1]
            if path.endswith(f'/pulls/{number}'):
                return pr_raw
            n = int(path.rsplit('/', 1)[1])
            if n not in issues:
                raise pr_bot.Stop('not found')
            return issues[n]
        root = Path(__file__).resolve().parents[1]
        bot = types.SimpleNamespace(gh_json=gh_json, maintainers=set(maintainers), tree=root)
        build = json.loads((root / 'builds/target.json').read_text())['build_id']
        body = body.replace('BUILD', build)
        pr_raw['body'] = body
        return pr_bot.Bot.claim_first_problems(bot, dict(number=number, author=dict(login=author)))

    BODY = 'Claim: #5\n\n```text\nskyrim-claim-v1 BUILD\n0x1000\n```\n'

    def test_older_prs_and_maintainers_are_not_gated(self):
        self.assertEqual(self.gate(claims.CLAIM_FIRST_FROM_PR - 1, 'no link', {}), [])
        self.assertEqual(self.gate(claims.CLAIM_FIRST_FROM_PR, 'no link', {}, author='Boss', maintainers={'boss'}), [])

    def test_new_pr_without_a_claim_is_held(self):
        found = self.gate(claims.CLAIM_FIRST_FROM_PR, 'nothing', {})
        self.assertIn('no `Claim:', found[0])

    def test_new_pr_with_an_old_claim_passes(self):
        import json
        import pr_bot
        build = json.loads((Path(__file__).resolve().parents[1] / 'builds/target.json').read_text())['build_id']
        self.assertEqual(self.gate(claims.CLAIM_FIRST_FROM_PR, self.BODY, {5: issue(5, build=build)}), [])
        self.assertIn('claim', pr_bot.claim_first_hold_text(['x']).lower())

    def test_new_pr_with_a_claim_opened_with_it_is_held(self):
        import json
        build = json.loads((Path(__file__).resolve().parents[1] / 'builds/target.json').read_text())['build_id']
        multi_body = 'Claim: #5\n\n```text\nskyrim-claim-v1 BUILD\n0x1000\n0x2000\n```\n'
        found = self.gate(claims.CLAIM_FIRST_FROM_PR, multi_body, {5: issue(5, age_min=1, rvas=(0x1000, 0x2000), build=build)})
        self.assertIn('claim must be at least', found[0])

    def test_recheck_clears_claim_hold_when_self_review_not_required(self):
        import json
        import tempfile
        import types
        import pr_bot
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(__file__).resolve().parents[1]
            build = json.loads((root / 'builds/target.json').read_text())['build_id']
            pr = dict(number=claims.CLAIM_FIRST_FROM_PR, headRefOid='abc', updatedAt=PR_AT.isoformat(),
                      author=dict(login='alice'))
            state = pr_bot.State(Path(tmp) / 'state', pr['number'], pr['headRefOid'])
            state.set('summary', dict(blocked='self-review', self_review='claim-first'))
            raw = dict(number=pr['number'], body=self.BODY.replace('BUILD', build),
                       user=dict(login='alice'), created_at=PR_AT.isoformat())
            def gh_json(*args):
                return raw if args[1].endswith(f'/pulls/{pr["number"]}') else issue(5, build=build)
            slot = types.SimpleNamespace(
                work=Path(tmp), dry_run=False, config={'require_self_review': False},
                maintainers=set(), tree=root, gh_json=gh_json,
                claim_first_problems=lambda p: pr_bot.Bot.claim_first_problems(slot, p),
                self_review_view=lambda _p: self.fail('self_review_view should not run when require_self_review=False'))
            slots = types.SimpleNamespace(get=lambda: slot, put=lambda _s: None)
            gh = types.SimpleNamespace(succeeded=lambda: None)
            orig_current = pr_bot.current
            pr_bot.current = lambda _slot, p: p
            try:
                pr_bot.recheck_self_review(slots, gh, pr)
            finally:
                pr_bot.current = orig_current
            self.assertIsNone(pr_bot.State(Path(tmp) / 'state', pr['number'], pr['headRefOid']).get('summary'))


if __name__ == '__main__':
    unittest.main()
