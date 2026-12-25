"""Unit tests for shared GitHub API read caches in tools/pr_bot.py."""
import json
import sys
import unittest
from pathlib import Path
from types import SimpleNamespace

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot  # noqa: E402


class TestPrBotGhCache(unittest.TestCase):
    def make_bot(self, tmp):
        bot = pr_bot.Bot(root=ROOT, work=tmp, dry_run=True)
        calls = []
        clock = [1000.0]
        bot.clock = lambda: clock[0]

        def fake_run(cmd, **_kwargs):
            calls.append(list(cmd))
            url = ' '.join(str(x) for x in cmd)
            if 'api users/' in url:
                return SimpleNamespace(returncode=0, stdout=json.dumps({'id': 42}).encode(), stderr=b'')
            if '/files' in url:
                return SimpleNamespace(
                    returncode=0,
                    stdout=json.dumps([[{'filename': 'reconstruction/a.cpp', 'status': 'modified'}]]).encode(),
                    stderr=b'',
                )
            if '/comments' in url:
                return SimpleNamespace(
                    returncode=0,
                    stdout=json.dumps([[{'id': 1, 'body': 'ok'}]]).encode(),
                    stderr=b'',
                )
            if '/issues/' in url:
                return SimpleNamespace(
                    returncode=0,
                    stdout=json.dumps({'number': 7, 'body': 'claim'}).encode(),
                    stderr=b'',
                )
            raise AssertionError(f'unexpected cmd: {cmd}')

        bot.run = fake_run
        return bot, calls, clock

    def test_user_id_cached_across_slots_and_case(self):
        tmp = ROOT / '.local/test-gh-cache-uid'
        bot, calls, _ = self.make_bot(tmp)
        slot = bot.for_slot(1)
        self.assertEqual(bot.user_id('Alice'), 42)
        self.assertEqual(slot.user_id('alice'), 42)
        self.assertEqual(len(calls), 1)

    def test_changed_files_uses_per_page_100_and_caches_by_head(self):
        tmp = ROOT / '.local/test-gh-cache-files'
        bot, calls, clock = self.make_bot(tmp)
        slot = bot.for_slot(1)
        self.assertEqual(len(bot.changed_files(10, head='aaa')), 1)
        self.assertIn('per_page=100', ' '.join(calls[0]))
        self.assertEqual(len(slot.changed_files(10, head='aaa')), 1)
        self.assertEqual(len(calls), 1)
        # Moving head invalidates immediately even within TTL.
        self.assertEqual(len(bot.changed_files(10, head='bbb')), 1)
        self.assertEqual(len(calls), 2)
        # Without head, TTL governs reuse.
        self.assertEqual(len(bot.changed_files(10)), 1)
        self.assertEqual(len(calls), 2)
        clock[0] += 121
        self.assertEqual(len(bot.changed_files(10)), 1)
        self.assertEqual(len(calls), 3)

    def test_self_review_rows_cached_by_updated_at(self):
        tmp = ROOT / '.local/test-gh-cache-sr'
        bot, calls, clock = self.make_bot(tmp)
        pr1 = {'number': 12, 'updatedAt': '2026-12-25T10:00:00Z'}
        pr2 = {'number': 12, 'updatedAt': '2026-12-25T10:01:00Z'}
        self.assertEqual(len(bot.self_review_rows(pr1)), 1)
        self.assertEqual(len(bot.self_review_rows(pr1)), 1)
        self.assertEqual(len(calls), 1)
        # New comment updates updatedAt -> immediate refresh.
        self.assertEqual(len(bot.self_review_rows(pr2)), 1)
        self.assertEqual(len(calls), 2)
        # Without updatedAt, never returns stale cached rows.
        self.assertEqual(len(bot.self_review_rows({'number': 12})), 1)
        self.assertEqual(len(calls), 3)
        # TTL expiration refreshes even with same updatedAt.
        clock[0] += 301
        self.assertEqual(len(bot.self_review_rows(pr2)), 1)
        self.assertEqual(len(calls), 4)

    def test_cached_api_get_returns_deep_copy_and_respects_ttl(self):
        tmp = ROOT / '.local/test-gh-cache-api'
        bot, calls, clock = self.make_bot(tmp)
        first = bot._cached_api_get('repos/o/r/issues/7')
        first['mutated'] = True
        second = bot._cached_api_get('repos/o/r/issues/7')
        self.assertNotIn('mutated', second)
        self.assertEqual(len(calls), 1)
        clock[0] += 301
        bot._cached_api_get('repos/o/r/issues/7')
        self.assertEqual(len(calls), 2)


if __name__ == '__main__':
    unittest.main()
