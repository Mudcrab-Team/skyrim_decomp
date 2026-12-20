"""The fix deadline: a PR whose head waits on its author for 24 hours after being told is closed by the bot, which
frees its functions for claims. Only positive evidence of something for the author to do counts; a hold that is the
bot's own fault, or that leaves nothing to fix, never starts the clock. Synthetic PRs and state only."""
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
LOGIN = 'operator'
FINDING = {'blocked': None, 'merge': False, 'verdicts': {'0x10': 'fail:review'}}


class FakeGh:
    def __init__(self):
        self.failures = []

    def failed(self, exc):
        self.failures.append(exc)
        return 30.0


class FakeBot:
    def __init__(self):
        self.dry_run, self.code_sha, self.login = False, 'c' * 40, LOGIN
        self.pr_claims = types.SimpleNamespace(released=[])
        self.pr_claims.release = lambda n, missing_ok=False: self.pr_claims.released.append(n) or True
        self.comments, self.live, self.ran, self.said = {}, {}, [], []
        self.rejected, self.claim_taken, self.close_fails = set(), False, False

    def already_rejected(self, pr):
        return pr['number'] in self.rejected

    @contextlib.contextmanager
    def claim_pr(self, pr):
        if self.claim_taken:
            raise pr_claims.ClaimError('claimed by another operator')
        yield

    def bot_comments(self, number):
        return self.comments.get(number, [])

    def say(self, number, body):
        self.said.append((number, body))
        self.comments[number] = [{'login': LOGIN, 'body': body}]

    def run(self, argv, pr_number=None):
        if self.close_fails:
            raise pr_bot.Stop('gh pr close failed')
        self.ran.append(argv)

    def gh_json(self, *args):
        return self.live.get(int(args[2]), {})


def listing(number, head=None, updated='2026-12-20T00:00:00Z'):
    return {'number': number, 'headRefOid': head or f'{number:040x}', 'mergeable': 'MERGEABLE', 'updatedAt': updated}


class Base(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.dir, self.bot, self.gh = Path(tmp.name), FakeBot(), FakeGh()

    def state(self, pr):
        return pr_bot.State(self.dir, pr['number'], pr['headRefOid'])

    def finish(self, pr, summary, decision=None, **keys):
        state = self.state(pr)
        state.set('done', True)
        state.set('done_code', self.bot.code_sha)
        state.set('summary', summary)
        if decision is not None:
            state.set('decision', decision)
        for key, value in keys.items():
            state.set(key, value)

    def tell(self, pr, text='finding text', meta=None, login=LOGIN, notice=True, head=None):
        meta = meta or dict(head=pr['headRefOid'], kind='settled', retry='0', author='1')
        body = pr_bot.sticky_body(head or pr['headRefOid'], text, meta=meta)
        if not notice:
            body = body.replace('\n\n' + pr_bot.FIX_DEADLINE_NOTICE, '')
        self.bot.comments[pr['number']] = [{'login': login, 'body': body}]
        self.bot.live[pr['number']] = {'state': 'OPEN', 'headRefOid': pr['headRefOid']}

    def sweep(self, prs, now, inflight=()):
        """The pass at `now`, after the passes a running poll makes every half hour since the last call."""
        last = getattr(self, 'last', None)
        if last is not None:
            at = last + 1800
            while at < now:
                pr_bot.close_overdue_prs(self.bot, prs, self.dir, set(inflight), None, self.gh, now=at)
                at += 1800
        self.last = now
        return pr_bot.close_overdue_prs(self.bot, prs, self.dir, set(inflight), None, self.gh, now=now)


class FixDeadline(Base):
    def test_a_finding_left_for_24_hours_after_the_notice_closes_the_pr_and_keeps_the_finding(self):
        pr = listing(1)
        self.finish(pr, FINDING)
        self.tell(pr, 'review finding: rename Foo')
        self.assertEqual(self.sweep([pr], now=1000.0), [])  # the clock starts at the first look after the notice
        self.assertEqual(self.sweep([pr], now=1000.0 + DAY - 1), [])
        self.assertEqual(self.sweep([pr], now=1000.0 + DAY), [1])
        self.assertEqual(self.bot.ran, [['gh', 'pr', 'close', '1', '-R', pr_bot.REPOSITORY]])
        closing = self.bot.said[-1][1]
        self.assertIn(pr_bot.OVERDUE_CLOSE_COMMENT, closing)
        self.assertIn('review finding: rename Foo', closing)
        self.assertNotIn(pr_bot.FIX_DEADLINE_NOTICE, closing)
        self.assertEqual(self.bot.pr_claims.released, [1])

    def test_the_clock_waits_until_the_author_was_told(self):
        pr = listing(2)
        self.finish(pr, FINDING)
        self.sweep([pr], now=0.0)  # no sticky at all
        self.tell(pr, head='f' * 40)  # a sticky for another head
        self.sweep([pr], now=1.0)
        self.tell(pr, login='peer')  # a peer's sticky: that peer runs the clock
        self.sweep([pr], now=2.0)
        self.assertIsNone(self.state(pr).get('waiting'))
        self.assertEqual(self.sweep([pr], now=5 * DAY), [])

    def test_a_sticky_without_the_notice_gets_it_and_the_clock_starts_then(self):
        pr = listing(3)
        self.finish(pr, FINDING)
        self.tell(pr, 'old finding', notice=False)
        self.sweep([pr], now=100.0)
        self.assertIn(pr_bot.FIX_DEADLINE_NOTICE, self.bot.comments[3][0]['body'])
        self.assertIn('old finding', self.bot.comments[3][0]['body'])
        self.assertEqual(self.state(pr).get('waiting')['since'], 100.0)
        self.assertEqual(self.sweep([pr], now=100.0 + DAY), [3])

    def test_author_side_holds_all_count(self):
        prs = [listing(n) for n in range(10, 20)]
        self.finish(prs[0], {'blocked': 'conflict', 'merge': False, 'verdicts': {}})
        prs[0]['mergeable'] = 'CONFLICTING'
        self.state(prs[1])
        self.bot.rejected.add(11)
        held = self.state(prs[2])
        held.set('summary', {'blocked': 'self-review', 'merge': False, 'verdicts': {}})
        held.set('self_review_said', 'post a self-review')
        held.set('recheck_seen', {'updated': prs[2]['updatedAt'], 'at': 0})
        self.finish(prs[3], {'blocked': 'leak', 'merge': False, 'verdicts': {}},
                    decision={'blocked': 'leak', 'leak_source': 'review'})
        for pr, blocked in zip(prs[4:8], ('scope', 'review', 'regression', 'rerecord')):
            self.finish(pr, {'blocked': blocked, 'merge': False, 'verdicts': {}})
        self.finish(prs[8], {'blocked': 'companion', 'merge': False, 'verdicts': {'0x10': 'fail:review'}})
        self.finish(prs[9], {'blocked': None, 'merge': False, 'verdicts': {'0x10': 'fail:', '0x20': 'matched'}})
        for pr in prs:
            self.tell(pr)
        self.sweep(prs, now=0.0)
        self.assertEqual(self.sweep(prs, now=DAY), [pr['number'] for pr in prs])

    def test_bot_faults_and_nothing_to_fix_never_start_the_clock(self):
        cases = [
            ({'blocked': 'record', 'merge': False, 'verdicts': {}}, None),
            ({'blocked': None, 'merge': False, 'verdicts': {'0x10': 'fail:host2'}}, None),
            ({'blocked': 'scan', 'merge': False, 'verdicts': {}}, None),
            ({'blocked': 'leak', 'merge': False, 'verdicts': {}}, {'blocked': 'leak', 'leak_source': 'leakgrep'}),
            ({'blocked': 'leak', 'merge': False, 'verdicts': {'0x10': 'blocked'}},
             {'blocked': 'leak', 'leak_source': 'unreadable-review'}),
            ({'blocked': 'tooling', 'merge': False, 'verdicts': {}}, None),
            ({'blocked': None, 'merge': False, 'verdicts': {'0x10': 'debt'}}, None),  # only debt
            ({'blocked': None, 'merge': False, 'verdicts': {'0x10': 'matched'}}, None),  # stays open for the maintainer
            ({'blocked': 'ci', 'merge': False, 'verdicts': {}}, None),  # not on the author list
        ]
        prs = []
        for index, (summary, decision) in enumerate(cases):
            pr = listing(30 + index)
            self.finish(pr, summary, decision)
            prs.append(pr)
        conflict = listing(50, )
        conflict['mergeable'] = 'CONFLICTING'
        self.finish(conflict, {'blocked': 'conflict', 'merge': False, 'verdicts': {}}, conflict_merge_error=True)
        failing = listing(51)
        self.state(failing).set('failure', dict(signature='HostFailure: x', count=pr_bot.FAILURE_THRESHOLD,
                                                next=10 * DAY, posted=True))
        unsaid = listing(52)
        self.state(unsaid).set('summary', {'blocked': 'self-review', 'merge': False, 'verdicts': {}})
        prs += [conflict, failing, unsaid]
        for pr in prs:
            self.tell(pr)
        self.sweep(prs, now=0.0)
        self.assertEqual(self.sweep(prs, now=5 * DAY), [])
        self.assertEqual(self.bot.ran, [])
        for pr in prs:
            self.assertIsNone(self.state(pr).get('waiting'), pr['number'])

    def test_a_hold_changed_since_its_last_recheck_is_left_to_the_recheck_lane(self):
        pr = listing(60, updated='2026-12-21T00:00:00Z')
        held = self.state(pr)
        held.set('summary', {'blocked': 'self-review', 'merge': False, 'verdicts': {}})
        held.set('self_review_said', 'post a self-review')
        held.set('recheck_seen', {'updated': '2026-12-20T00:00:00Z', 'at': 0})
        self.tell(pr)
        self.sweep([pr], now=0.0)
        self.assertEqual(self.sweep([pr], now=DAY), [])
        self.state(pr).set('recheck_seen', {'updated': pr['updatedAt'], 'at': 1})
        self.assertEqual(self.sweep([pr], now=DAY + 1), [60])

    def test_the_pr_is_read_again_before_the_close(self):
        moved, shut = listing(61), listing(62)
        for pr in (moved, shut):
            self.finish(pr, FINDING)
            self.tell(pr)
        self.sweep([moved, shut], now=0.0)
        self.bot.live[61] = {'state': 'OPEN', 'headRefOid': 'e' * 40}
        self.bot.live[62] = {'state': 'CLOSED', 'headRefOid': shut['headRefOid']}
        self.assertEqual(self.sweep([moved, shut], now=DAY), [])
        self.assertEqual(self.bot.ran, [])

    def test_a_push_starts_the_clock_again(self):
        pr = listing(63)
        self.finish(pr, FINDING)
        self.tell(pr)
        self.sweep([pr], now=0.0)
        pushed = listing(63, head='e' * 40)
        self.finish(pushed, FINDING)
        self.tell(pushed)
        self.last = None  # the push lands at DAY - 10; the poll lists the new head from then on
        self.sweep([pushed], now=DAY - 10)
        self.assertEqual(self.sweep([pushed], now=DAY), [])
        self.assertEqual(self.sweep([pushed], now=2 * DAY - 10), [63])

    def test_a_retry_with_the_same_status_keeps_the_clock_a_new_status_starts_it_again(self):
        same, other = listing(64), listing(65)
        for pr in (same, other):
            self.finish(pr, FINDING)
            self.tell(pr, 'finding A')
        self.sweep([same, other], now=0.0)
        for pr in (same, other):
            self.state(pr).drop('done')  # a deploy reruns the check
        self.sweep([same, other], now=10.0)
        for pr in (same, other):
            self.state(pr).set('done', True)
        self.tell(other, 'finding B')
        self.sweep([same, other], now=20.0)
        self.assertEqual(self.state(same).get('waiting')['since'], 0.0)
        self.assertEqual(self.state(other).get('waiting')['since'], 20.0)
        self.assertEqual(self.sweep([same, other], now=DAY), [64])

    def test_a_head_not_seen_for_an_hour_or_a_reopened_pr_starts_again(self):
        gone, reopened = listing(66), listing(67)
        for pr in (gone, reopened):
            self.finish(pr, FINDING)
            self.tell(pr)
        self.sweep([gone, reopened], now=0.0)
        self.state(reopened).set('closed_overdue', 5.0)
        # No passes in between: the bot was down, or the PRs were drafts and left out of the listing.
        pr_bot.close_overdue_prs(self.bot, [gone, reopened], self.dir, set(), None, self.gh,
                                 now=pr_bot.FIX_DEADLINE_RESUME_GAP + 1)
        self.assertEqual(self.state(gone).get('waiting')['since'], pr_bot.FIX_DEADLINE_RESUME_GAP + 1)
        self.assertEqual(self.state(reopened).get('waiting')['since'], pr_bot.FIX_DEADLINE_RESUME_GAP + 1)
        self.assertIsNone(self.state(reopened).get('closed_overdue'))

    def test_a_failed_close_says_nothing_and_backs_off(self):
        prs = [listing(70), listing(71)]
        for pr in prs:
            self.finish(pr, FINDING)
            self.tell(pr)
        self.sweep(prs, now=0.0)
        said = len(self.bot.said)
        self.bot.close_fails = True
        self.assertEqual(self.sweep(prs, now=DAY), [])
        self.assertEqual(len(self.gh.failures), 1)
        self.assertEqual(len(self.bot.said), said)

    def test_in_flight_claimed_and_dry_run_prs_are_left_alone(self):
        prs = [listing(n) for n in (80, 81)]
        for pr in prs:
            self.finish(pr, FINDING)
            self.tell(pr)
        self.sweep(prs, now=0.0)
        self.assertEqual(self.sweep(prs[:1], now=DAY, inflight=[80]), [])
        self.bot.claim_taken = True
        self.assertEqual(self.sweep(prs[1:], now=DAY), [])
        self.bot.claim_taken, self.bot.dry_run = False, True
        self.assertEqual(self.sweep(prs, now=DAY), [])
        self.assertEqual(self.bot.ran, [])


class DeadlineNotice(unittest.TestCase):
    head = 'a' * 40

    def test_statuses_that_wait_on_the_author_end_with_the_deadline(self):
        for meta in (dict(kind='rejected'), dict(kind='self-review'), dict(kind='conflict'),
                     dict(kind='settled', retry='0', author='1')):
            body = pr_bot.sticky_body(self.head, 'text', meta=dict(meta, head=self.head))
            self.assertTrue(body.split('\n<!--')[0].rstrip().endswith(pr_bot.FIX_DEADLINE_NOTICE), meta)

    def test_bot_side_nothing_to_fix_and_final_statuses_do_not(self):
        for meta in (None, dict(kind='settled', retry='1'), dict(kind='settled', retry='0'),
                     dict(kind='conflict', merge_error='1'), dict(kind='host-failure'), dict(kind='bot-error'),
                     dict(kind='record-retry'), dict(kind='merged'), dict(kind='tooling'),
                     dict(kind='closed-overdue')):
            meta = dict(meta, head=self.head) if meta else None
            self.assertNotIn(pr_bot.FIX_DEADLINE_NOTICE, pr_bot.sticky_body(self.head, 'text', meta=meta), meta)

    def test_the_notice_is_added_once_and_survives_the_length_cut(self):
        meta = dict(head=self.head, kind='rejected')
        body = pr_bot.sticky_body(self.head, 'text\n\n' + pr_bot.FIX_DEADLINE_NOTICE, meta=meta)
        self.assertEqual(body.count(pr_bot.FIX_DEADLINE_NOTICE), 1)
        long = pr_bot.sticky_body(self.head, 'x\n' * pr_bot.GITHUB_COMMENT_LIMIT, meta=meta)
        self.assertLessEqual(len(long), pr_bot.GITHUB_COMMENT_LIMIT)
        self.assertIn('(comment cut at the GitHub size limit', long)
        self.assertIn(pr_bot.FIX_DEADLINE_NOTICE, long)

    def test_decision_meta_marks_only_decisions_with_something_to_fix(self):
        finding = pr_bot.decision_meta(self.head, dict(FINDING))
        self.assertEqual(finding.get('author'), '1')
        unreadable = pr_bot.decision_meta(self.head, {'blocked': 'leak', 'leak_source': 'unreadable-review',
                                                      'merge': False, 'verdicts': {'0x10': 'blocked'}})
        self.assertNotIn('author', unreadable)
        self.assertNotIn(pr_bot.FIX_DEADLINE_NOTICE, pr_bot.sticky_body(self.head, 'text', meta=unreadable))
        debt = pr_bot.decision_meta(self.head, {'blocked': None, 'merge': False, 'verdicts': {'0x10': 'debt'}})
        self.assertNotIn('author', debt)


if __name__ == '__main__':
    unittest.main()
