#!/usr/bin/env python3
"""Tests for tools/odl_lookup.py and the `contrib.py odl` subcommand."""
import io
import json
from pathlib import Path
import sys
import unittest
from unittest import mock

REPO = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(REPO / 'tools'))

import contrib
import odl_lookup


class OdlPrivacyGuardTests(unittest.TestCase):
    def test_accepts_abstract_compiler_symptoms(self):
        for q in (
            'register-swap',
            'stack slots moved',
            'eh frame -2 state store',
            'operand order swapped in float compare',
            'bit-field masked twice',
        ):
            self.assertEqual(odl_lookup.validate_query(q), q)

    def test_refuses_game_derived_or_private_inputs(self):
        bad = [
            '0x1401a2b30 register swap',
            '1401a2b30',
            '48 89 5c 24 08',
            r'\x48\x89\x5c',
            'mov qword ptr [rsp+20], -2',
            'lea rax, [rsp+0x30]',
            'FUN_140012340 mismatch',
            'param_1 vs local_28',
            'uVar1 swapped',
            r'C:\skyrim\.local\contrib\listing.txt',
            'line one\nline two',
            'a' * (odl_lookup.MAX_QUERY_CHARS + 1),
            '   ',
        ]
        for text in bad:
            with self.subTest(text=text):
                with self.assertRaises(odl_lookup.OdlPrivacyError):
                    odl_lookup.validate_query(text)

    def test_claim_and_pass_id_validation(self):
        self.assertEqual(odl_lookup.validate_claim_id('L2162'), 'L2162')
        self.assertEqual(odl_lookup.validate_pass_id('regalloc-ncolor'), 'regalloc-ncolor')
        with self.assertRaises(odl_lookup.OdlPrivacyError):
            odl_lookup.validate_claim_id('0x12345')
        with self.assertRaises(odl_lookup.OdlPrivacyError):
            odl_lookup.validate_pass_id('regalloc; rm -rf')


class OdlLookupAndContribTests(unittest.TestCase):
    def test_find_fix_formats_results_and_cross_checked(self):
        fake = {
            'ok': True,
            'results': [{
                'id': 'L2162',
                'title': 'Struct loop counter swaps rbx and rdi',
                'fix': 'Keep the counter in a one-member struct local.',
                'why': 'symptoms: register-swap',
            }],
            'cross_checked': [{
                'id': 'L0301',
                'title': 'Returning a live value swaps callee-saved registers',
                'fix': 'Declare the non-void return type.',
                'cross_check': {
                    'written_for': 'x64/msvc-17.00',
                    'toolchain': 'x64/msvc-19.16',
                },
            }],
        }
        with mock.patch.object(odl_lookup, '_post_json', return_value=fake) as post:
            data = odl_lookup.lookup(['register-swap'])
        self.assertEqual(data['mode'], 'find_fix')
        post.assert_called_once()
        url_arg, payload_arg = post.call_args[0]
        self.assertTrue(url_arg.endswith('/api/v1/find_fix'))
        self.assertEqual(payload_arg['toolchain'], 'x64/msvc-19.16')
        self.assertEqual(payload_arg['symptoms'], ['register-swap'])
        rendered = odl_lookup.format_result(data)
        self.assertIn('[L2162]', rendered)
        self.assertIn('[L0301]', rendered)
        self.assertIn('written for x64/msvc-17.00', rendered)

    def test_empty_find_fix_falls_back_to_search_library(self):
        responses = [
            {'ok': True, 'results': [], 'cross_checked': []},
            {'ok': True, 'hits': [{'ref_id': 'L1954', 'title': 'FH3 -2 slot', 'fix': 'Check /EHsc.'}]},
        ]
        with mock.patch.object(odl_lookup, '_post_json', side_effect=responses) as post:
            data = odl_lookup.lookup(['unwind', 'state', 'slot'])
        self.assertEqual(data['mode'], 'search_fallback')
        self.assertEqual(post.call_count, 2)
        self.assertIn('L1954', odl_lookup.format_result(data))

    def test_contrib_odl_json_and_privacy_refusal(self):
        fake = {'ok': True, 'results': [{'id': 'L2164', 'title': '16-byte struct by value', 'fix': 'Take by value.'}]}
        ctx = contrib.Ctx(repo=REPO, env={}, interactive=False, as_json=True)
        buf = io.StringIO()
        with mock.patch.object(odl_lookup, '_post_json', return_value=fake), \
                mock.patch('sys.stdout', buf):
            code = contrib.main(['--json', 'odl', 'load-order'], ctx)
        self.assertEqual(code, contrib.OK)
        parsed = json.loads(buf.getvalue())
        self.assertTrue(parsed['ok'])
        self.assertEqual(parsed['mode'], 'find_fix')

        # Privacy refusal must never invoke _post_json.
        ctx_bad = contrib.Ctx(repo=REPO, env={}, interactive=False, as_json=True)
        buf_bad = io.StringIO()
        with mock.patch.object(odl_lookup, '_post_json') as post, \
                mock.patch('sys.stdout', buf_bad):
            code_bad = contrib.main(['--json', 'odl', '0x1401a2b30', 'mov qword ptr [rsp+8], rbx'], ctx_bad)
        self.assertEqual(code_bad, contrib.USAGE)
        post.assert_not_called()

    def test_contrib_odl_network_error_returns_network_exit_code(self):
        ctx = contrib.Ctx(repo=REPO, env={}, interactive=False, as_json=True)
        buf = io.StringIO()
        with mock.patch.object(odl_lookup, '_post_json', side_effect=odl_lookup.OdlNetworkError('offline')), \
                mock.patch('sys.stdout', buf):
            code = contrib.main(['--json', 'odl', 'register-swap'], ctx)
        self.assertEqual(code, contrib.NETWORK)


if __name__ == '__main__':
    unittest.main()
