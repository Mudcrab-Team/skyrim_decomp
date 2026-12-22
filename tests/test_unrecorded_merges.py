"""The report of merged functions without a match record (tools/unrecorded_merges.py)."""
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot  # noqa: E402
import unrecorded_merges as merges  # noqa: E402

START = 1_766_000_000
LATER = START + 30 * 86400


def pull(author='someone', head='a' * 40, comments=()):
    return dict(author=author, head=head, comments=list(comments))


def status(text, head='a' * 40, association='COLLABORATOR', minimized=False):
    return dict(body=pr_bot.sticky_body(head, text), authorAssociation=association, isMinimized=minimized)


class FindTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root, self.now = Path(tmp.name), START
        self.git('init', '-q')
        (self.root / 'data').mkdir()
        self.record([])

    def git(self, *args):
        env = dict(os.environ, GIT_AUTHOR_DATE=f'{self.now} +0000', GIT_COMMITTER_DATE=f'{self.now} +0000')
        subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@example.invalid', '-c', 'core.autocrlf=false',
                        *args], cwd=self.root, env=env, check=True, capture_output=True)

    def record(self, rvas):
        (self.root / 'data/progress.json').write_text(json.dumps(
            {'functions': [{'rva': rva, 'status': 'matched'} for rva in rvas]}))

    def land(self, subject, files):
        """One commit on main, an hour after the last."""
        self.now += 3600
        for name, text in files.items():
            path = self.root / 'reconstruction' / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text, newline='\n')
        self.git('add', '-A')
        self.git('commit', '-q', '-m', subject)

    def find(self, pulls, published=range(0x1000, 0x9000), now=LATER):
        self.asked = None

        def fetch(numbers):
            self.asked = set(numbers)
            return {n: p for n, p in pulls.items() if n in numbers}
        with mock.patch.object(merges.claimable, 'published_sizes', return_value={rva: 16 for rva in published}):
            return [(pr, author, rvas) for pr, author, _when, rvas in merges.find(self.root, now, fetch)]

    def test_a_function_without_a_record_is_listed_under_the_pr_that_added_it(self):
        self.record([0x1000])
        self.land('Reconstruct 2 functions (#5)', {'a/A.cpp': '// 0x1000 A::F\n', 'a/B.cpp': '// 0x2000 B::F\n',
                                                   'a/B.h': '// calls 0x3000, which nobody claims\n'})
        self.land('Merge contributor PR #5 from someone', {'a/A.cpp': '// 0x1000 A::F\n// more\n'})
        self.assertEqual(self.find({5: pull('writer')}), [(5, 'writer', [0x2000])])

    def test_a_recent_merge_and_a_function_without_a_target_are_left_out(self):
        self.land('One (#5)', {'a/A.cpp': '// 0x1000 A::F\n'})
        self.assertEqual(self.find({5: pull()}, now=self.now + merges.SETTLE_AFTER - 1), [])
        self.assertEqual(self.asked, set())
        self.assertEqual(self.find({5: pull()}, published=[0x2000]), [])
        self.assertEqual(self.find({5: pull()}, now=self.now + merges.SETTLE_AFTER), [(5, 'someone', [0x1000])])

    def test_only_a_refusal_at_the_merged_head_explains_a_missing_record(self):
        self.land('Three (#5)', {'a/A.cpp': '// 0x1000 A::F\n', 'a/B.cpp': '// 0x2000 B::F\n', 'a/C.cpp': '// 0x3000 C::F\n'})
        text = 'Merged and recorded: 0x3000.\nNot accepted yet:\n- 0x1000: the review did not approve it\n  - 0x2000 is a note'
        self.assertEqual(self.find({5: pull(comments=[status(text)])}), [(5, 'someone', [0x2000, 0x3000])])
        for other in (status(text, head='b' * 40), status(text, association='NONE'), status(text, minimized=True),
                      dict(status(text), body='I say:\n' + status(text)['body'])):
            self.assertEqual(self.find({5: pull(comments=[other])}), [(5, 'someone', [0x1000, 0x2000, 0x3000])])

    def test_the_refusals_are_read_as_the_bot_writes_them(self):
        self.land('Two (#5)', {'a/A.cpp': '// 0x1000 A::F\n', 'a/B.cpp': '// 0x2000 B::F\n'})
        decision = dict(blocked=None, merge=True, verdicts={0x1000: 'fail:review', 0x2000: 'matched'})
        self.assertEqual(self.find({5: pull(comments=[status(pr_bot.comment_body('a' * 40, decision))])}),
                         [(5, 'someone', [0x2000])])

    def test_a_status_cut_at_the_size_limit_explains_everything(self):
        self.land('One (#5)', {'a/A.cpp': '// 0x1000 A::F\n'})
        comment = status('x\n' * pr_bot.GITHUB_COMMENT_LIMIT)
        self.assertIn(merges.CUT, comment['body'])
        self.assertEqual(self.find({5: pull(comments=[comment])}), [])

    def test_a_later_pr_that_offers_the_function_again_can_refuse_it(self):
        self.land('One (#5)', {'a/A.cpp': '// 0x1000 A::F\n// old\n'})
        self.land('Again (#6)', {'a/A.cpp': '// 0x1000 A::F\n'})
        refusal = pull(comments=[status('- 0x1000: the review did not approve it')])
        self.assertEqual(self.find({5: pull(), 6: refusal}), [])
        self.assertEqual(self.asked, {5, 6})
        self.assertEqual(self.find({5: pull('first'), 6: pull('second')}), [(5, 'first', [0x1000])])

    def test_a_commit_without_a_pr_is_still_listed(self):
        self.land('Straight to main', {'a/A.cpp': '// 0x1000 A::F\n'})
        rows = self.find({})
        self.assertEqual(rows, [(None, None, [0x1000])])
        self.assertIn('| none | unknown |', merges.render([(None, None, START, [0x1000])], LATER))


class ReportTests(unittest.TestCase):
    def setUp(self):
        self.comments, self.calls = [], []

    def api(self, method, path, payload):
        self.calls.append(method)
        if method == 'GET':
            return list(self.comments)
        if method == 'POST':
            self.comments.append(dict(id=len(self.calls), body=payload['body'], user={'login': 'github-actions[bot]'}))
        else:
            row = next(c for c in self.comments if c['id'] == int(path.rsplit('/', 1)[1]))
            if method == 'DELETE':
                self.comments.remove(row)
            else:
                row['body'] = payload['body']

    def publish(self, *numbers):
        self.calls.clear()
        merges.publish(self.api, 1, [(n, 'someone', START, [0x1000]) for n in numbers], LATER)
        return [call for call in self.calls if call != 'GET']

    def test_one_comment_is_kept_and_only_a_new_pr_posts_again(self):
        other = dict(id=900, body='someone quotes ' + merges.render([], LATER), user={'login': 'someone'})
        self.comments.append(other)
        self.assertEqual(self.publish(), [])
        self.assertEqual(self.publish(5), ['POST'])
        self.assertEqual(self.publish(5), ['PATCH'])
        self.assertEqual(self.publish(5, 6), ['POST', 'DELETE'])
        self.assertEqual(self.publish(6), ['PATCH'])
        self.assertEqual(self.publish(), ['PATCH'])
        self.assertEqual(len(self.comments), 2)
        self.assertIn(other, self.comments)
        self.assertIn('Every merged function is recorded', self.comments[-1]['body'])

    def test_a_long_report_is_shortened_but_counts_everything(self):
        rows = [(n, 'someone', START, list(range(0x1000, 0x1000 + 300))) for n in range(1, 101)]
        text = merges.render(rows, LATER)
        self.assertIn('**30000 merged function(s)', text)
        self.assertIn('| 60 more | | | 18000 |', text)
        self.assertLess(len(text), 10000)
        self.assertNotIn('@', text)

    def test_pull_requests_are_read_in_groups(self):
        asked = []

        def run(argv, **_options):
            query = argv[-1]
            numbers = [int(n) for n in merges.re.findall(r'pullRequest\(number: (\d+)\)', query)]
            asked.append(len(numbers))
            rows = {f'p{n}': dict(number=n, headRefOid='a' * 40, author=None, comments=dict(nodes=[])) for n in numbers}
            rows['p1'] = None
            return subprocess.CompletedProcess(argv, 1, json.dumps(dict(data=dict(repository=rows))).encode(), b'')
        got = merges.pull_requests(range(1, 13), run)
        self.assertEqual((asked, sorted(got), got[2]['author']), ([10, 2], list(range(2, 13)), 'ghost'))
        with self.assertRaisesRegex(RuntimeError, 'no access'):
            merges.pull_requests([1], lambda argv, **_: subprocess.CompletedProcess(argv, 1, b'', b'no access'))


if __name__ == '__main__':
    unittest.main()
