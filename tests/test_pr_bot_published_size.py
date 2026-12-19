"""The bot fills a function size its pack export left unset from the published target row."""
import json
from pathlib import Path
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import pr_bot  # noqa: E402
import target_hash_store  # noqa: E402

HASH = '0' * 64


def row(rva, size):
    return {'rva': rva, 'size': size, 'normalized_sha256': HASH, 'layout_sha256': HASH,
            'extraction': target_hash_store.EXTRACTIONS[0]}


class PublishedSizeTest(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.tree = Path(self.tmp.name)
        store = self.tree / 'data/target-hashes'
        store.mkdir(parents=True)
        (store / 'shard.thb').write_bytes(target_hash_store.encode([row(0x1000, 12), row(0x2000, 40)]))
        (store / 'sse-steam-1-7-104.json').write_text(json.dumps(
            {'shards': [{'path': 'data/target-hashes/shard.thb'}]}))

    def tearDown(self):
        self.tmp.cleanup()

    def task(self, functions):
        path = self.tree / 'task.json'
        path.write_text(json.dumps({'functions': functions}))
        return path

    def test_published_sizes_reads_only_the_wanted_rows(self):
        self.assertEqual(pr_bot.published_sizes(self.tree, {0x1000, 0x3000}), {0x1000: 12})

    def test_a_function_the_export_left_unsized_takes_the_published_size(self):
        path = self.task([{'rva': '0x1000', 'size': None, 'symbol': 'a'}, {'rva': '0x2000', 'symbol': 'b'}])
        sizes = pr_bot.published_sizes(self.tree, {0x1000, 0x2000})
        self.assertEqual(pr_bot.fill_missing_sizes(path, sizes), [0x1000, 0x2000])
        self.assertEqual([f['size'] for f in json.loads(path.read_text())['functions']], [12, 40])

    def test_a_size_the_export_wrote_is_never_changed(self):
        path = self.task([{'rva': '0x1000', 'size': 16, 'symbol': 'a'}])
        before = path.read_text()
        self.assertEqual(pr_bot.fill_missing_sizes(path, {0x1000: 12}), [])
        self.assertEqual(path.read_text(), before)

    def test_a_tree_without_the_store_has_no_published_rows(self):
        self.assertEqual(pr_bot.published_sizes(self.tree / 'elsewhere', {0x1000}), {})

    def test_the_store_is_read_only_when_a_size_is_missing(self):
        asked = []
        path = self.task([{'rva': '0x1000', 'size': 16, 'symbol': 'a'}])
        self.assertEqual(pr_bot.fill_missing_sizes(path, lambda rvas: asked.append(rvas) or {}), [])
        path = self.task([{'rva': '0x1000', 'size': 16, 'symbol': 'a'}, {'rva': '0x2000', 'symbol': 'b'}])
        self.assertEqual(pr_bot.fill_missing_sizes(path, lambda rvas: asked.append(rvas) or {0x2000: 40}), [0x2000])
        self.assertEqual(asked, [{0x2000}])

    def test_without_a_published_row_the_size_stays_unset(self):
        path = self.task([{'rva': '0x3000', 'size': None, 'symbol': 'a'}])
        self.assertEqual(pr_bot.fill_missing_sizes(path, {0x1000: 12}), [])
        self.assertIsNone(json.loads(path.read_text())['functions'][0]['size'])


if __name__ == '__main__':
    unittest.main()
