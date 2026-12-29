"""How `./sr` and the other claim readers use the claim ledgers (tools/claim_ledger.py)."""
import argparse
import base64
import contextlib
from datetime import datetime, timedelta, timezone
import io
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent))
from test_contrib import MAPPED, ROOT, TARGET, FakeGitHub  # noqa: E402
import claim_ledger as cl  # noqa: E402
import claims  # noqa: E402
import contrib  # noqa: E402

BUILD = TARGET['build_id']
NOW = datetime.now(timezone.utc)
URL = 'https://github.com/x/y/issues/7'


def row(state='active', age_hours=1):
    claimed = NOW - timedelta(hours=age_hours)
    expires = claimed + (timedelta(hours=48) if state == 'cooldown' else cl.CLOCK)
    return cl.Row(cl.iso(claimed), cl.iso(expires), state, '#9' if state == 'in_pr' else '-')


def raw_ledger(login='me', number=7, labels=(cl.LABEL,)):
    return dict(number=number, title=f'{cl.TITLE} {login}', body='', user=dict(login=login), assignees=[],
                labels=[dict(name=name) for name in labels], html_url=URL, state='open', created_at=cl.iso(NOW),
                updated_at=cl.iso(NOW))


def said(login, rows, association='MEMBER', **ledger):
    return dict(id=20, user=dict(login=login), author_association=association,
                body=cl.render_ledger(cl.Ledger('me', BUILD, rows, **ledger)))


def record(rows, login='me', **ledger):
    return cl.as_claim(raw_ledger(login), [said('keeper', rows, **ledger)], cl.by_maintainer)


class LedgerGitHub(FakeGitHub):
    def __init__(self, *records, known=None, comments=(), **kw):
        super().__init__(**kw)
        self.items = claims.ClaimIndex(records)
        self.known, self.said, self.asked = known, list(comments), []

    def ledgers_on(self):
        return True

    def own_ledger(self, me):
        return self.known

    def api(self, path):
        return self.said if '/comments?' in path else super().api(path)

    def request(self, number, text):
        self.asked.append((number, text))

    def create_issue(self, title, body):
        self.asked.append((title, body))
        return super().create_issue(title, body)

    def new_issue_link(self, title, body, template='claim.yml'):
        return f'link:{template}:{title}:{body}'


class RecordTests(unittest.TestCase):
    def test_only_the_comment_of_a_maintainer_is_the_ledger(self):
        forged = said('me', {0x1000: row()}, association='CONTRIBUTOR')
        with self.assertRaises(ValueError):
            cl.as_claim(raw_ledger(), [forged], cl.by_maintainer)
        got = cl.as_claim(raw_ledger(), [forged, said('keeper', {0x2000: row()})], cl.by_maintainer)
        self.assertEqual(got['entries'], [(0x2000, 0x2001)])

    def test_it_holds_what_has_time_left_or_is_in_a_pull_request(self):
        got = record({0x1000: row(), 0x2000: row(age_hours=25), 0x3000: row('in_pr', 90), 0x4000: row('released'),
                      0x5000: row('cooldown', 30)})
        self.assertEqual(claims.live_entries(got), [(0x1000, 0x1001), (0x3000, 0x3001)])
        self.assertEqual(len(got['ledger']), 5)
        index = claims.ClaimIndex(json.loads(json.dumps([got])))  # as the caches keep it
        self.assertTrue(claims.claimed(index, 0x3000, 'other'))
        self.assertFalse(claims.claimed(index, 0x3000, 'me'))
        self.assertNotIn(0x4000, claims.held_by_others(index, 'other'))

    def test_the_lists_of_open_claims_read_ledgers_and_the_sweep_leaves_them(self):
        gh = claims.GitHub('.', reads=object())
        comments = [said('keeper', {0x1000: row()})]
        gh.api = lambda path: comments if '/comments?' in path else [raw_ledger()]
        self.assertEqual([it['entries'] for it in gh.issues()], [[(0x1000, 0x1001)]])
        self.assertEqual([it['number'] for it in gh.open_claims(ledgers=True)], [7])
        self.assertEqual(claims.sweep(gh, dict(functions=[]), now=NOW + timedelta(days=9)), ([], []))
        comments.clear()
        with contextlib.redirect_stderr(io.StringIO()) as err:
            self.assertEqual(gh.issues(), [])
        self.assertIn('#7', err.getvalue())

    def test_one_file_answers_for_every_ledger_in_it(self):
        ledgers = [cl.Ledger(f'user{n}', BUILD, {0x1000 * n: row(), 0x1000 * n + 1: row(age_hours=25)}, 40 + n, n)
                   for n in range(1, 31)]
        paths = []

        def api(path):
            paths.append(path)
            if '/contents/' in path:
                return dict(content=base64.encodebytes(cl.render_file(ledgers).encode()).decode())
            return [said('keeper', {0x99: row()})]
        raws = [raw_ledger(f'User{n}'.lower(), n) for n in range(1, 31)]
        got = cl.read_claims(api, 'o/r', raws, self.fail)
        self.assertEqual(len(paths), 1)
        self.assertEqual([it['entries'] for it in got], [[(0x1000 * n, 0x1000 * n + 1)] for n in range(1, 31)])
        self.assertEqual((got[4]['read_to'], got[4]['author'], len(got[4]['ledger'])), (45, 'user5', 2))
        # A ledger the file does not have, or names someone else for, is read from its comment.
        got = cl.read_claims(api, 'o/r', [raw_ledger('new', 99), raw_ledger('other', 1)], self.fail)
        self.assertEqual([it['entries'] for it in got], [[(0x99, 0x9a)]] * 2)
        self.assertEqual(len(paths), 4)

    def test_without_the_file_the_comments_answer(self):
        def api(path):
            if '/contents/' in path:
                raise contrib.Offline('HTTP 404')
            return [said('keeper', {0x99: row()})]
        self.assertEqual(cl.read_claims(api, 'o/r', [raw_ledger()], self.fail)[0]['entries'], [(0x99, 0x9a)])
        self.assertEqual(cl.read_claims(None, 'o/r', [], self.fail), [])  # no ledger, no read

    def test_an_idle_draft_closes_once_the_ledger_holds_none_of_its_functions(self):
        gh = claims.GitHub('.', reads=object())
        draft = dict(number=9, draft=True, updated_at=cl.iso(NOW - timedelta(days=3)),
                     body=f'Claim: #7\n```text\n{claims.MARKER} {BUILD}\n0x1000\n```')
        rows, gh.run = {0x1000: row()}, mock.Mock()

        def api(path):
            return [draft] if '/pulls?' in path else [said('keeper', rows)] if '/comments?' in path else raw_ledger()
        gh.api = api
        self.assertEqual(claims.close_idle_drafts(gh), [])
        rows[0x1000] = row('cooldown', 30)
        self.assertEqual(claims.close_idle_drafts(gh), [9])


class ListingTests(unittest.TestCase):
    def test_the_contributor_listing_holds_ledgers_whatever_their_title(self):
        tmp = Path(tempfile.mkdtemp())
        self.addCleanup(shutil.rmtree, tmp, True)
        gh = contrib.GitHub(contrib.Ctx(repo=ROOT, env={'SR_LOCAL_DIR': str(tmp)}, private=tmp / 'p', interactive=False,
                                        as_json=True))
        body = f'```text\n{claims.MARKER} {BUILD}\n0x9000\n```'
        rows = [dict(raw_ledger('bob'), title='claim: x 0x9000', body=body),
                dict(raw_ledger('eve', 8, labels=()), body=cl.render_command('claim', BUILD, [(0x9000, 0x9001)]))]
        answer = lambda path: [said('keeper', {0x1000: row()})] if '/comments?' in path else rows  # noqa: E731
        with mock.patch.object(gh, 'api', side_effect=answer):
            for _cached in range(2):
                gh._items = None
                index = gh.open_items()
                self.assertEqual([(it['author'], it['entries']) for it in index.records], [('bob', [(0x1000, 0x1001)])]
                                 if not _cached else [('bob', [[0x1000, 0x1001]])])
        mine, fresh, stale = contrib.claim_state(index.records, 'me')
        self.assertEqual((mine, len(fresh), stale), ([], 1, []))

    def test_the_label_says_whether_ledgers_are_kept(self):
        gh = contrib.GitHub(argparse.Namespace(env={}, shared=Path('.'), run=None))
        for error, want in ((None, True), ('gh: Not Found (HTTP 404)', False)):
            with mock.patch.object(gh, 'api', side_effect=contrib.Offline(error) if error else None, return_value={}):
                self.assertEqual(gh.ledgers_on(), want)
        with mock.patch.object(gh, 'api', side_effect=contrib.Offline('no network')), self.assertRaises(contrib.Offline):
            gh.ledgers_on()


class CommandTests(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp())
        self.addCleanup(shutil.rmtree, self.tmp, True)

    def ctx(self, gh):
        return contrib.Ctx(private=self.tmp / 'private', interactive=False, as_json=True, github=gh)

    def run_sr(self, gh, *argv):
        out = io.StringIO()
        with contextlib.redirect_stdout(out):
            code = contrib.main(['--json', *argv], ctx=self.ctx(gh))
        return code, json.loads(out.getvalue())

    def claim(self, gh, *extra):
        return self.run_sr(gh, 'claim', '--model', 'synthetic-agent', f'0x{MAPPED:x}', *extra)

    def test_the_first_claim_opens_a_ledger_with_the_request_as_its_text(self):
        gh = LedgerGitHub()
        code, out = self.claim(gh)
        (title, text), = gh.asked
        self.assertEqual((code, title, out['status']), (0, 'claim-ledger: me', 'requested'))
        self.assertEqual(cl.parse_command(text, 'me', None, 1).spans, ((MAPPED, MAPPED + 1),))
        self.assertEqual(contrib.local_claims(self.ctx(gh))[f'0x{MAPPED:x}']['status'], 'requested')

    def test_a_later_claim_is_a_comment_and_is_not_posted_twice(self):
        gh = LedgerGitHub(record({0x10: row()}, last_comment_id=20))
        self.assertEqual(self.claim(gh)[0], 0)
        (number, text), = gh.asked
        self.assertEqual(number, 7)
        gh.said = [dict(id=21, user=dict(login='Me'), body=text)]
        self.assertEqual(self.claim(gh)[0], 0)
        self.assertEqual(len(gh.asked), 1)
        gh.said[0]['id'] = 19  # answered since, without the function: ask again
        self.claim(gh)
        self.assertEqual(len(gh.asked), 2)

    def test_a_closed_or_new_ledger_is_found_again(self):
        gh = LedgerGitHub(known=raw_ledger())
        self.claim(gh)
        self.assertEqual([number for number, _text in gh.asked], [7])
        text = cl.render_command('claim', BUILD, [(MAPPED, MAPPED + 1)])
        gh = LedgerGitHub(known=dict(raw_ledger(labels=()), body=text))
        self.assertEqual((self.claim(gh)[0], gh.asked), (0, []))

    def test_what_the_ledger_already_holds_is_yours(self):
        gh = LedgerGitHub(record({MAPPED: row()}))
        code, out = self.claim(gh)
        self.assertEqual((code, out['claim'], gh.asked), (0, URL, []))

    def test_someone_elses_ledger_blocks_and_cannot_be_taken_over(self):
        gh = LedgerGitHub(record({MAPPED: row('in_pr', 90)}, login='bob'))
        code, out = self.claim(gh, '--take-over')
        self.assertEqual((code, gh.asked), (contrib.CLAIMED, []))
        self.assertIn('bob', out['error'])

    def test_a_function_whose_clock_ran_out_is_not_asked_for(self):
        for rows in ({MAPPED: row('cooldown', 30)}, {MAPPED: row(age_hours=25)}):
            gh = LedgerGitHub(record(rows))
            code, out = self.claim(gh)
            self.assertEqual((code, gh.asked), (contrib.CLAIMED, []))
            self.assertIn('ran out less than a day ago', out['error'])
        gh = LedgerGitHub(record({MAPPED: row('released')}))
        self.assertEqual((self.claim(gh)[0], len(gh.asked)), (0, 1))

    def test_the_limit_is_checked_before_asking(self):
        gh = LedgerGitHub(record({0x10 * n: row() for n in range(1, cl.CAP + 1)}))
        code, out = self.claim(gh)
        self.assertEqual((code, gh.asked), (contrib.USAGE, []))
        self.assertIn('limit is 1000', out['error'])

    def test_without_gh_the_link_carries_the_request(self):
        code, out = self.claim(LedgerGitHub(can_create=False))
        self.assertEqual((code, out['claim']), (0, 'link-only'))
        self.assertIn('link:claim-ledger.yml:claim-ledger: me:<!-- skyrim-claim-cmd-v1 action=claim', out['link'])

    def test_release_asks_for_what_is_active_and_leaves_pull_requests(self):
        gh = LedgerGitHub(record({0x10: row(), 0x20: row('in_pr'), 0x30: row(), 0x40: row('cooldown', 30)}))
        listed = self.tmp / 'back.txt'
        listed.write_text('# not shipped\n0x20\n0x30 Name\n0x40\n0x50\n')
        code, out = self.run_sr(gh, 'release', '0x10', '--list', str(listed))
        self.assertEqual((code, out['released']), (0, ['0x10', '0x30']))
        (number, text), = gh.asked
        command = cl.parse_command(text, 'me', None, 1)
        self.assertEqual((number, command.action, command.spans), (7, 'release', ((0x10, 0x11), (0x30, 0x31))))
        self.assertTrue(any('0x20' in line for line in out['messages']))

    def test_trim_points_to_release(self):
        gh = LedgerGitHub()
        gh.api = lambda path: raw_ledger()
        code, out = self.run_sr(gh, 'claim', '--trim', '7', '0x10')
        self.assertEqual(code, contrib.USAGE)
        self.assertIn('release --list', out['next'])

    def test_submit_links_the_ledger_for_functions_claimed_early_enough(self):
        mine = record({0x10: row(), 0x20: row(age_hours=0), 0x30: row('cooldown', 30)})
        index, quarter = claims.ClaimIndex([mine]), timedelta(minutes=15)
        self.assertIs(contrib.ledger_of(index, 'ME'), index.records[0])

        def prior(rva, need=quarter):
            return [it['number'] for it in contrib.prior_claims(index, mine, 'me', rva, need, NOW)]
        self.assertEqual([prior(0x10), prior(0x20), prior(0x20, timedelta(0)), prior(0x30), prior(0x40)],
                         [[7], [], [7], [7], []])

    def test_a_request_that_cannot_be_posted_stops_the_claim(self):
        gh = contrib.GitHub(argparse.Namespace(env={}, shared=Path('.'), which=lambda name: name, run=lambda argv, **kw:
                                               subprocess.CompletedProcess(argv, 1, '', 'no')))
        gh._gh = 'gh'
        with self.assertRaises(contrib.Stop):
            gh.request(7, 'text')


if __name__ == '__main__':
    unittest.main()
