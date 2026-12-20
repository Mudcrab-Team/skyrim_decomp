"""The fix deadline: a PR whose head waits on its author for 24 hours with no push is closed by the bot, which frees
its functions for claims. A hold that is the bot's own fault never starts the clock. Synthetic PRs and state only."""
import contextlib
from pathlib import Path
import sys
import tempfile
import types
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot  # noqa: E402
import pr_claims  # noqa: E402

DAY = pr_bot.FIX_DEADLINE


class FakeGh:
    def __init__(self):
        self.failures = []

    def failed(self, exc):
        self.failures.append(exc)
        return 30.0


class FakeBot:
    def __init__(self):
        self.dry_run, self.code_sha, self.pr_claims = False, 'c' * 40, types.SimpleNamespace(
            released=[], release=lambda n, missing_ok=False: self.pr_claims.released.append(n) or True)
        self.said, self.ran, self.open, self.rejected, self.claim_taken = [], [], True, set(), False

    def already_rejected(self, pr):
        return pr['number'] in self.rejected

    def still_open(self, number):
        return self.open

    @contextlib.contextmanager
    def claim_pr(self, pr):
        if self.claim_taken:
            raise pr_claims.ClaimError('claimed by another operator')
        yield

    def say(self, number, body):
        self.said.append((number, body))

    def run(self, argv, pr_number=None):
        self.ran.append(argv)


def listing(number, head=None):
    return {'number': number, 'headRefOid': head or f'{number:040x}', 'mergeable': 'MERGEABLE'}


class FixDeadline(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.dir, self.bot, self.gh = Path(tmp.name), FakeBot(), FakeGh()

    def finish(self, pr, **keys):
        state = pr_bot.State(self.dir, pr['number'], pr['headRefOid'])
        state.set('done', True)
        state.set('done_code', self.bot.code_sha)
        for key, value in keys.items():
            state.set(key, value)
        return state

    def sweep(self, prs, now, inflight=()):
        return pr_bot.close_overdue_prs(self.bot, prs, self.dir, set(inflight), None, self.gh, now=now)

    def test_a_review_finding_left_unfixed_for_24_hours_closes_the_pr(self):
        pr = listing(1)
        self.finish(pr, summary={'blocked': None, 'merge': False, 'verdicts': {'0x10': 'fail:review'}})
        self.assertEqual(self.sweep([pr], now=1000.0), [])  # the clock starts at the first look
        self.assertEqual(self.sweep([pr], now=1000.0 + DAY - 1), [])
        self.assertEqual(self.sweep([pr], now=1000.0 + DAY), [1])
        self.assertEqual(self.bot.ran, [['gh', 'pr', 'close', '1', '-R', pr_bot.REPOSITORY]])
        self.assertIn(pr_bot.OVERDUE_CLOSE_COMMENT, self.bot.said[0][1])
        self.assertEqual(self.bot.pr_claims.released, [1])

    def test_author_side_holds_all_count(self):
        conflict = listing(2)
        self.finish(conflict, summary={'blocked': 'conflict', 'merge': False, 'verdicts': {}})
        conflict['mergeable'] = 'CONFLICTING'
        rejected = listing(3)
        pr_bot.State(self.dir, 3, rejected['headRefOid'])
        self.bot.rejected.add(3)
        held = listing(4)
        state = pr_bot.State(self.dir, 4, held['headRefOid'])
        state.set('summary', {'blocked': 'self-review', 'merge': False, 'verdicts': {}})
        state.set('self_review_said', 'post a self-review')
        leak = listing(5)
        self.finish(leak, summary={'blocked': 'leak', 'merge': False, 'verdicts': {}})
        prs = [conflict, rejected, held, leak]
        self.sweep(prs, now=0.0)
        self.assertEqual(self.sweep(prs, now=DAY), [2, 3, 4, 5])

    def test_holds_that_are_the_bots_fault_never_start_the_clock(self):
        record = listing(10)
        self.finish(record, summary={'blocked': 'record', 'merge': False, 'verdicts': {}})
        host = listing(11)
        self.finish(host, summary={'blocked': None, 'merge': False, 'verdicts': {'0x10': 'fail:host2'}})
        scan = listing(12)
        self.finish(scan, summary={'blocked': 'scan', 'merge': False, 'verdicts': {}})
        grep = listing(13)
        self.finish(grep, summary={'blocked': 'leak', 'merge': False, 'verdicts': {}},
                    decision={'blocked': 'leak', 'leak_source': 'leakgrep'})
        failing = listing(14)
        pr_bot.State(self.dir, 14, failing['headRefOid']).set(
            'failure', dict(signature='HostFailure: x', count=pr_bot.FAILURE_THRESHOLD, next=10 * DAY, posted=True))
        tooling = listing(15)
        self.finish(tooling, summary={'blocked': 'tooling', 'merge': False, 'verdicts': {}})
        unsaid = listing(16)
        pr_bot.State(self.dir, 16, unsaid['headRefOid']).set(
            'summary', {'blocked': 'self-review', 'merge': False, 'verdicts': {}})
        prs = [record, host, scan, grep, failing, tooling, unsaid]
        self.sweep(prs, now=0.0)
        self.assertEqual(self.sweep(prs, now=5 * DAY), [])
        self.assertEqual(self.bot.ran, [])
        for pr in prs:
            self.assertIsNone(pr_bot.State(self.dir, pr['number'], pr['headRefOid']).get('waiting_since'))

    def test_a_push_starts_the_clock_again(self):
        pr = listing(20)
        self.finish(pr, summary={'blocked': None, 'merge': False, 'verdicts': {'0x10': 'fail:review'}})
        self.sweep([pr], now=0.0)
        pushed = listing(20, head='e' * 40)
        self.finish(pushed, summary={'blocked': None, 'merge': False, 'verdicts': {'0x10': 'fail:review'}})
        self.assertEqual(self.sweep([pushed], now=DAY), [])
        self.assertEqual(self.sweep([pushed], now=2 * DAY), [20])

    def test_a_head_that_stops_waiting_forgets_its_clock(self):
        pr = listing(21)
        self.finish(pr, summary={'blocked': None, 'merge': False, 'verdicts': {'0x10': 'fail:review'}})
        self.sweep([pr], now=0.0)
        state = pr_bot.State(self.dir, 21, pr['headRefOid'])
        self.assertEqual(state.get('waiting_since'), 0.0)
        state.drop('done')  # retried (a deploy, a repair): the bot works on it again
        self.assertEqual(self.sweep([pr], now=DAY), [])
        self.assertIsNone(pr_bot.State(self.dir, 21, pr['headRefOid']).get('waiting_since'))

    def test_in_flight_closed_dry_run_and_claimed_prs_are_left_alone(self):
        prs = [listing(n) for n in (30, 31, 32)]
        for pr in prs:
            self.finish(pr, summary={'blocked': None, 'merge': False, 'verdicts': {'0x10': 'fail:review'}})
        self.sweep(prs, now=0.0)
        self.assertEqual(self.sweep(prs[:1], now=DAY, inflight=[30]), [])
        self.bot.open = False
        self.assertEqual(self.sweep(prs[1:2], now=DAY), [])
        self.bot.open, self.bot.claim_taken = True, True
        self.assertEqual(self.sweep(prs[2:], now=DAY), [])
        self.bot.claim_taken, self.bot.dry_run = False, True
        self.assertEqual(self.sweep(prs, now=DAY), [])
        self.assertEqual(self.bot.ran, [])

    def test_a_gh_failure_stops_the_pass_and_backs_off(self):
        prs = [listing(40), listing(41)]
        for pr in prs:
            self.finish(pr, summary={'blocked': None, 'merge': False, 'verdicts': {'0x10': 'fail:review'}})
        self.sweep(prs, now=0.0)

        def fail(argv, pr_number=None):
            raise pr_bot.Stop('gh pr close failed')
        self.bot.run = fail
        self.assertEqual(self.sweep(prs, now=DAY), [])
        self.assertEqual(len(self.gh.failures), 1)


class DeadlineNotice(unittest.TestCase):
    def test_statuses_that_wait_on_the_author_end_with_the_deadline(self):
        head = 'a' * 40
        for meta in (dict(head=head, kind='rejected'), dict(head=head, kind='self-review'),
                     dict(head=head, kind='conflict'), dict(head=head, kind='settled', retry='0')):
            self.assertIn(pr_bot.FIX_DEADLINE_NOTICE, pr_bot.sticky_body(head, 'text', meta=meta), meta)

    def test_bot_side_and_final_statuses_do_not(self):
        head = 'a' * 40
        for meta in (None, dict(head=head, kind='settled', retry='1'), dict(head=head, kind='host-failure'),
                     dict(head=head, kind='bot-error'), dict(head=head, kind='record-retry'),
                     dict(head=head, kind='merged'), dict(head=head, kind='tooling'),
                     dict(head=head, kind='closed-overdue')):
            self.assertNotIn(pr_bot.FIX_DEADLINE_NOTICE, pr_bot.sticky_body(head, 'text', meta=meta), meta)

    def test_the_notice_is_added_once(self):
        head = 'a' * 40
        body = pr_bot.sticky_body(head, 'text\n\n' + pr_bot.FIX_DEADLINE_NOTICE, meta=dict(head=head, kind='rejected'))
        self.assertEqual(body.count(pr_bot.FIX_DEADLINE_NOTICE), 1)


if __name__ == '__main__':
    unittest.main()
