"""The progress picture is deterministic, matches the tracked data and never shows an unnamed percentage."""
from html import escape
from pathlib import Path
import re
import sys
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import build_progress_svg as gen
import record_store

ROOT = gen.ROOT


class ProgressSvgTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.progress, cls.scope = gen.load(ROOT)
        # The published inventory can revisit more than 64 shards in function order.
        # Keep its immutable match shards warm for this fixture instead of decompressing
        # the same blocks over and over. Reads still use record_store's ordinary checks.
        shards = sum(1 for _ in (ROOT / 'reports').glob('*/packs/match-*.xz'))
        with mock.patch.object(record_store, 'CACHE_SHARDS', max(record_store.CACHE_SHARDS, shards)):
            cls.stats = gen.stats(cls.progress, ROOT, cls.scope['map'])
        # Both renderers use the same real inventory and record-derived statistics.
        with mock.patch.object(gen, 'load', return_value=(cls.progress, cls.scope)), \
                mock.patch.object(gen, 'stats', return_value=cls.stats):
            cls.svg = gen.render(ROOT)
            cls.map = gen.render_map(ROOT)

    def test_the_tracked_map_covers_every_inventory_function(self):
        self.assertIsNotNone(self.scope['map'], 'data/scope-map.json is missing')
        self.assertEqual(self.scope['map']['build_id'], self.progress['target_build_id'])
        find = gen.bucket_of(self.scope['map'])
        self.assertTrue(all(find(fn['rva']) is not None for fn in self.progress['functions']))
        # The map and the scope file describe one table: every area total is the map's count of that area.
        areas = {gen.area_of(b) for b in self.scope['map']['buckets']}
        for block in self.scope['areas']['blocks']:
            self.assertIn(block['id'], areas)

    def test_bucket_of_reads_the_runs(self):
        find = gen.bucket_of(dict(buckets=['a', 'static-initializer', 'forms/TESNPC'], runs=[[16, 0], [16, 1], [8, 2]]))
        self.assertEqual([find(r) for r in (0, 16, 31, 32, 39, 40, 10**6)],
                         [None, 'a', 'a', 'static-initializer', 'static-initializer', 'forms/TESNPC', 'forms/TESNPC'])
        self.assertIsNone(gen.bucket_of(None)(16))

    def test_each_function_is_placed_and_counted_by_its_bucket(self):
        # #1567: initializers are drawn as generated code, and thunks are outside the denominator.
        scope_map = dict(buckets=['other', 'static-initializer', 'thunk', 'havok', 'forms/TESNPC'],
                         runs=[[0x100, 0], [0x100, 1], [0x100, 2], [0x100, 3], [0x100, 4]])
        fns = [dict(rva=r, size=s, status=st, name='X::f') for r, s, st in (
            (0x100, 10, 'matched'), (0x200, 20, 'matched'), (0x300, 5, 'matched'), (0x400, 40, 'matched'),
            (0x500, 50, 'matched'), (0x510, 7, 'mapped'))]
        with mock.patch.object(gen, 'units_of', return_value=[('unknown', None)] * 5):
            st = gen.stats(dict(functions=fns), ROOT, scope_map)
        self.assertEqual((st['matched'], st['matched_in'], st['matched_in_bytes'], st['mapped_in']), (5, 4, 120, 1))
        self.assertEqual(st['outside'], {'thunk': 1})
        self.assertEqual(st['by_area'], {'other': 1, 'static-initializer': 1, 'thunk': 1, 'havok': 1, 'forms': 1})
        scope = dict(categories=[
            dict(treatment='in_scope', label='Game', functions=10, bytes=1000, basis='estimated'),
            dict(treatment='out_of_scope', label='Havok', functions=10, bytes=1000, basis='estimated'),
            dict(treatment='separate', label='Static initializers', functions=10, bytes=1000, basis='measured')])
        groups = {g['treatment']: g for g in gen.scope_groups(scope, st)}
        self.assertEqual({t: (g['accepted'], g['accepted_bytes']) for t, g in groups.items()},
                         {'in_scope': (2, 60), 'out_of_scope': (2, 45), 'separate': (1, 20)})
        self.assertEqual((groups['in_scope']['mapped'], groups['in_scope']['mapped_bytes']), (1, 7))

    def test_area_rows_are_the_whole_measured_area(self):
        blocks = [dict(id='forms', label='Forms', treatment='in_scope', functions=100),
                  dict(id='magic', label='Magic', treatment='in_scope', functions=300),
                  dict(id='unattributed', label='No class known', treatment='in_scope', functions=1000),
                  dict(id='havok', label='Havok', treatment='out_of_scope', functions=50),
                  dict(id='std', label='CRT', treatment='out_of_scope', functions=50)]
        st = dict(by_area=dict(forms=40, magic=999, unattributed=10, havok=5, std=1))
        self.assertEqual(gen.area_rows(dict(areas=dict(blocks=blocks)), st),
                         [('Magic', 300, 300), ('Forms', 40, 100), ('No class known', 10, 1000), ('Middleware', 6, 100)])

    def test_the_panels_agree_with_each_other(self):
        st = self.stats
        rows = gen.area_rows(self.scope, st)
        game = next(g for g in gen.scope_groups(self.scope, st) if g['treatment'] == 'in_scope')
        self.assertEqual(sum(r[1] for r in rows[:-1]), game['accepted'])
        self.assertIn(f'{game["accepted"]:,} accepted (', self.svg)
        self.assertIn('Accepted by area', self.svg)
        self.assertNotIn('Remaining by area', self.svg)
        self.assertNotIn('Compiler-generated code', self.svg)

    def test_check_requires_the_rendered_picture(self):
        import tempfile
        import check
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'docs').mkdir()
            for name in ('progress.svg', 'progress-map.svg'):
                (root / 'docs' / name).write_text('<svg/>')
            current = mock.patch.object(gen, 'render', return_value='<svg/>')
            current_map = mock.patch.object(gen, 'render_map', return_value='<svg/>')
            with current, current_map:
                check.check_progress_svg(root)
            with mock.patch.object(gen, 'render', return_value='<svg>new</svg>'), current_map:
                with self.assertRaisesRegex(ValueError, 'progress.svg is out of date'):
                    check.check_progress_svg(root)
            with current, mock.patch.object(gen, 'render_map', return_value='<svg>new</svg>'):
                with self.assertRaisesRegex(ValueError, 'progress-map.svg is out of date'):
                    check.check_progress_svg(root)
            (root / 'docs/progress.svg').unlink()
            with current, current_map:
                with self.assertRaisesRegex(ValueError, 'progress.svg is out of date'):
                    check.check_progress_svg(root)

    def test_self_contained_and_small(self):
        self.assertLess(len(self.svg.encode()), 600_000)
        for forbidden in ('<script', '<image', 'http://', '@import', 'href='):
            if forbidden == 'http://':
                self.assertEqual(self.svg.count('http://'), 1)  # the SVG namespace only
            else:
                self.assertNotIn(forbidden, self.svg)
        self.assertNotRegex(self.svg, r'\d{4}-\d{2}-\d{2}')

    def test_counts_match_data(self):
        matched = [f for f in self.progress['functions'] if f['status'] == 'matched']
        den = self.scope['denominators']['functions_excluding_funclets_and_thunks']
        self.assertIn(f'{len(matched):,} accepted byte-matches', self.svg)
        self.assertIn(f'(of {den["functions"]:,} measured)', self.svg)
        # Over the denominator only what is inside it is counted; thunks are named apart.
        self.assertIn(f'{self.stats["matched_in"]:,} of {den["functions"]:,} functions', self.svg)
        self.assertIn(f'{self.stats["matched_in_bytes"]:,} of {den["bytes"]:,} bytes', self.svg)
        outside = sum(self.stats['outside'].values())
        self.assertEqual(self.stats['matched_in'] + outside, len(matched))
        if outside:
            self.assertIn(f'{outside:,} accepted thunks are outside it', self.svg)

    def test_scope_categories_sum_to_denominator(self):
        den = self.scope['denominators']['functions_excluding_funclets_and_thunks']
        cats = [c for c in self.scope['categories'] if c['id'] not in ('funclets', 'thunks')]
        self.assertEqual(sum(c['functions'] for c in cats), den['functions'])
        self.assertEqual(sum(c['bytes'] for c in cats), den['bytes'])
        for c in self.scope['categories']:
            self.assertIn(c['basis'], ('measured', 'estimated'))
            self.assertTrue(c['method'])

    def test_percentages_name_a_measured_denominator(self):
        texts = re.findall(r'<text[^>]*>([^<]*)</text>', self.svg)
        with_pct = [t for t in texts if '%' in t]
        self.assertTrue(with_pct)
        for t in with_pct:
            self.assertIn('(measured', t)
        self.assertIsNone(self.progress['scope']['functions'])

    def test_every_scope_category_is_drawn_and_named(self):
        groups = gen.scope_groups(self.scope)
        self.assertEqual(sum(g['functions'] for g in groups), sum(c['functions'] for c in self.scope['categories']))
        self.assertEqual(sum(g['bytes'] for g in groups), sum(c['bytes'] for c in self.scope['categories']))
        text = ' '.join(re.findall(r'<text[^>]*>([^<]*)</text>', self.svg))
        for c in self.scope['categories']:
            self.assertIn(escape(c['label']), text)

    def test_estimates_are_labelled(self):
        for g in gen.scope_groups(self.scope):
            suffix = ' est.' if g['estimated'] else ' ·'
            self.assertIn(f'{g["functions"]:,} functions{suffix}', self.svg)

    def test_no_text_is_clipped_or_small(self):
        for svg in (self.svg, self.map):
            self.assertNotIn('clip-path', svg)
            sizes = [float(v) for v in re.findall(r'font-size:([\d.]+)px', svg)]
            self.assertGreaterEqual(min(sizes), 12)

    def test_map_is_self_contained(self):
        self.assertLess(len(self.map.encode()), 600_000)
        for forbidden in ('<script', '<image', '@import', 'href=', '%'):
            self.assertNotIn(forbidden, self.map)
        self.assertEqual(self.map.count('http://'), 1)

    def test_map_names_every_listed_class_once_per_tile(self):
        st = self.stats
        areas = gen.map_areas(self.scope, st)
        labels = re.findall(r'<text[^>]*class="bl">([^<]*)</text>', self.map)
        classes = [c for a in areas for c in a['classes']]
        others = [a for a in areas if a['other'] and a['other']['functions'] > 0]
        self.assertEqual(len(labels), len(classes) + len(others))
        for c in classes:
            self.assertLessEqual(c['done'], c['functions'])
            expect = f'{c["name"]}  {c["done"]:,}/{c["functions"]:,}' if c['done'] else c['name']
            self.assertIn(escape(expect), labels)
        for a in others:
            self.assertLessEqual(a['other']['done'], a['other']['functions'])
        shown = sum(c['done'] for c in classes) + sum(a['other']['done'] for a in others)
        self.assertIn(f'{shown:,} of the {st["matched"]:,} accepted functions', self.map)
        self.assertLessEqual(shown, st['matched'])
        # A function counts for its own class: an area's tiles add up to the area's accepted functions.
        for a in areas:
            self.assertEqual(sum(c['done'] for c in a['classes']) + (a['other'] or {}).get('done', 0),
                             st['by_area'].get(a['id'], 0))


class UnitReadOrderTests(unittest.TestCase):
    """Reading accepted records in inventory order must not decompress a shard more than once."""

    def setUp(self):
        import json
        import lzma
        import tempfile
        self.lzma = lzma
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name)
        build = self.root / 'reports' / 'b1'
        (build / 'packs').mkdir(parents=True)
        self.fns, shards = [], {}
        # Three shards visited round-robin: the worst case for a cache that holds one shard.
        for i in range(12):
            rva = (i % 3) * 0x10000 + 0x1000 + i * 0x10
            name = f'0x{rva:x}.json'
            area, cls = ('Alpha', f'Class{i % 4}') if i % 2 else ('Beta', f'Class{i % 4}_{rva:x}')
            record = json.dumps({'source': {'compiled': f'reconstruction/{area}/{cls}.cpp'}})
            shards.setdefault(record_store.shard_of(name), {})[name] = record
            self.fns.append(dict(id=f'f{i}', rva=rva, status='matched', size=4, name=f'X{i}::f',
                                 report=f'reports/b1/{name}'))
        for (kind, shard), entries in shards.items():
            (build / 'packs' / f'{kind}-{shard}.xz').write_bytes(record_store.encode(entries))

    def count_decompressions(self, call):
        real = self.lzma.decompress
        calls = []
        with mock.patch.object(record_store, 'CACHE_SHARDS', 1), \
                mock.patch.object(record_store.lzma, 'decompress', side_effect=lambda *a: calls.append(1) or real(*a)):
            record_store._cache.clear()
            result = call()
        return result, len(calls)

    def test_units_keep_inventory_order_and_read_each_shard_once(self):
        units, reads = self.count_decompressions(lambda: gen.units_of(self.fns, self.root))
        self.assertEqual(reads, 3)
        self.assertEqual(units, [('Alpha' if i % 2 else 'Beta', f'Class{i % 4}') for i in range(12)])

    def test_stats_match_the_per_function_reading(self):
        stats, _ = self.count_decompressions(lambda: gen.stats(dict(functions=self.fns), self.root))
        self.assertEqual(stats['areas'], {'Alpha': 6, 'Beta': 6})
        self.assertEqual(stats['classes'], {f'Class{c}': 3 for c in range(4)})


if __name__ == '__main__':
    unittest.main()
