#!/usr/bin/env python3
"""Read-only lookup client for the Open Decompilation Library (ODL).

Queries https://odl.hashemlabs.com for compiler-verified MSVC x64 codegen rules,
fixes, and c2.dll backend passes. Intended as an optional supplement to
docs/matching-cookbook.md when a diff is not yet covered locally.

Privacy guard: every query is validated locally before any HTTP request is sent
so that game bytes, disassembly, RVAs, decompiler identifiers, and host paths
cannot be transmitted. Send abstract compiler symptoms or keywords only.

Python 3.11+ standard library only.
"""
import argparse
import json
import os
import re
import sys
import urllib.error
import urllib.request

DEFAULT_BASE_URL = 'https://odl.hashemlabs.com'
DEFAULT_TOOLCHAIN = 'x64/msvc-19.16'
DEFAULT_TIMEOUT = 15
MAX_QUERY_CHARS = 240

CLAIM_ID_RE = re.compile(r'^(?:L\d+|[a-z0-9_-]+:[a-z0-9_.-]+)$', re.IGNORECASE)
PASS_ID_RE = re.compile(r'^[a-z0-9][a-z0-9_-]{0,63}$', re.IGNORECASE)

# Patterns that look like private game-derived inputs rather than abstract symptoms.
_FORBIDDEN_PATTERNS = (
    (re.compile(r'\b0x[0-9a-fA-F]{4,}\b'), 'hex address or RVA'),
    (re.compile(r'\b[0-9a-fA-F]{8,}\b'), 'long hex token'),
    (re.compile(r'(?:\b[0-9a-fA-F]{2}\b[\s,]+){3,}\b[0-9a-fA-F]{2}\b'), 'raw byte sequence'),
    (re.compile(r'(?:\\x[0-9a-fA-F]{2}){2,}'), 'escaped byte sequence'),
    (re.compile(r'\b(?:byte|word|dword|qword|xmmword|ymmword)\s+ptr\b', re.IGNORECASE), 'disassembly memory operand'),
    (re.compile(r'\[(?:r[a-z0-9]{1,2}|e[a-z]{2})\s*[+-]\s*(?:0x)?[0-9a-fA-F]+', re.IGNORECASE), 'disassembly register offset'),
    (re.compile(r'\b(?:FUN|DAT|LAB|SUB|OFF)_[0-9a-fA-F]+\b'), 'decompiler identifier'),
    (re.compile(r'\b(?:param|local)_[0-9a-fA-F]+\b'), 'decompiler variable name'),
    (re.compile(r'\b(?:[a-z]?Var\d+|pcVar\d+|puVar\d+|piVar\d+)\b'), 'decompiler temporary name'),
    (re.compile(r'(?:[A-Za-z]:\\|/(?:Users|home)/|\.local[/\\])'), 'local file path'),
)


class OdlError(Exception):
    """Base error for ODL lookup failures."""


class OdlPrivacyError(OdlError):
    """Raised when a query looks like game-derived or private data."""


class OdlNetworkError(OdlError):
    """Raised when the ODL service cannot be reached or returns an HTTP error."""


def base_url(explicit=None):
    return (explicit or os.environ.get('SR_ODL_URL') or DEFAULT_BASE_URL).rstrip('/')


def validate_query(text):
    """Reject queries that look like disassembly, bytes, RVAs, or private paths."""
    if not isinstance(text, str):
        raise OdlPrivacyError('query must be a string')
    cleaned = text.strip()
    if not cleaned:
        raise OdlPrivacyError('query is empty')
    if '\n' in cleaned or '\r' in cleaned:
        raise OdlPrivacyError('multi-line queries are refused; pass short compiler symptoms only')
    if len(cleaned) > MAX_QUERY_CHARS:
        raise OdlPrivacyError(
            f'query exceeds {MAX_QUERY_CHARS} characters; pass short compiler symptoms only')
    for pattern, reason in _FORBIDDEN_PATTERNS:
        if pattern.search(cleaned):
            raise OdlPrivacyError(
                f'refused query containing {reason}: send abstract compiler symptoms only, '
                'never game bytes, disassembly, RVAs, or private paths')
    return cleaned


def validate_claim_id(claim_id):
    cleaned = (claim_id or '').strip()
    if not CLAIM_ID_RE.match(cleaned):
        raise OdlPrivacyError(f'invalid claim id {claim_id!r}; expected e.g. L2162')
    return cleaned


def validate_pass_id(pass_id):
    cleaned = (pass_id or '').strip()
    if not PASS_ID_RE.match(cleaned):
        raise OdlPrivacyError(f'invalid c2 pass id {pass_id!r}; expected e.g. regalloc-ncolor')
    return cleaned


def _post_json(url, payload, timeout=DEFAULT_TIMEOUT):
    data = json.dumps(payload).encode('utf-8')
    req = urllib.request.Request(
        url,
        data=data,
        headers={
            'Content-Type': 'application/json',
            'Accept': 'application/json',
            'User-Agent': 'skyrim-decomp-odl-lookup/1',
        },
        method='POST',
    )
    try:
        with urllib.request.urlopen(req, timeout=timeout) as resp:
            raw = resp.read().decode('utf-8', errors='replace')
    except urllib.error.HTTPError as exc:
        raise OdlNetworkError(f'ODL returned HTTP {exc.code} for {url}') from exc
    except urllib.error.URLError as exc:
        raise OdlNetworkError(f'cannot reach ODL ({url}): {exc.reason}') from exc
    except OSError as exc:
        raise OdlNetworkError(f'network error talking to ODL ({url}): {exc}') from exc
    try:
        parsed = json.loads(raw)
    except json.JSONDecodeError as exc:
        raise OdlNetworkError(f'ODL returned invalid JSON from {url}') from exc
    if isinstance(parsed, dict) and parsed.get('ok') is False:
        raise OdlNetworkError(f"ODL error: {parsed.get('error') or 'unknown error'}")
    return parsed


def find_fix(symptoms, toolchain=DEFAULT_TOOLCHAIN, limit=5, url=None, timeout=DEFAULT_TIMEOUT):
    clean_symptoms = [validate_query(s) for s in symptoms]
    if not clean_symptoms:
        raise OdlPrivacyError('give at least one symptom phrase')
    clean_tc = validate_query(toolchain)
    endpoint = f'{base_url(url)}/api/v1/find_fix'
    return _post_json(
        endpoint,
        {'symptoms': clean_symptoms, 'toolchain': clean_tc, 'limit': int(limit)},
        timeout=timeout,
    )


def search_library(query, toolchain=DEFAULT_TOOLCHAIN, limit=8, url=None, timeout=DEFAULT_TIMEOUT):
    clean_q = validate_query(query)
    payload = {'q': clean_q, 'limit': int(limit)}
    if toolchain:
        payload['toolchain'] = validate_query(toolchain)
    endpoint = f'{base_url(url)}/api/v1/search_library'
    return _post_json(endpoint, payload, timeout=timeout)


def get_claim(claim_id, url=None, timeout=DEFAULT_TIMEOUT):
    cid = validate_claim_id(claim_id)
    endpoint = f'{base_url(url)}/api/v1/get_claim'
    return _post_json(endpoint, {'id': cid}, timeout=timeout)


def list_c2_passes(pass_id=None, claim_id=None, url=None, timeout=DEFAULT_TIMEOUT):
    payload = {}
    if pass_id:
        payload['pass_id'] = validate_pass_id(pass_id)
    if claim_id:
        payload['claim_id'] = validate_claim_id(claim_id)
    endpoint = f'{base_url(url)}/api/v1/list_c2_passes'
    return _post_json(endpoint, payload, timeout=timeout)


def lookup(queries=(), *, search=False, claim_id=None, passes=False, pass_id=None,
           toolchain=DEFAULT_TOOLCHAIN, limit=5, url=None, timeout=DEFAULT_TIMEOUT):
    """High-level dispatch used by both the CLI and tools/contrib.py."""
    if claim_id:
        res = get_claim(claim_id, url=url, timeout=timeout)
        return {'mode': 'claim', 'claim_id': claim_id, 'response': res}
    if passes or pass_id:
        res = list_c2_passes(pass_id=pass_id, url=url, timeout=timeout)
        return {'mode': 'passes', 'pass_id': pass_id, 'response': res}
    if not queries:
        raise OdlPrivacyError('give one or more symptom phrases, --claim ID, or --passes')
    if search:
        q = ' '.join(queries)
        res = search_library(q, toolchain=toolchain, limit=limit, url=url, timeout=timeout)
        return {'mode': 'search', 'query': q, 'toolchain': toolchain, 'response': res}
    res = find_fix(queries, toolchain=toolchain, limit=limit, url=url, timeout=timeout)
    results = res.get('results') or []
    cross = res.get('cross_checked') or []
    if not results and not cross:
        q = ' '.join(queries)
        fallback = search_library(q, toolchain=toolchain, limit=limit, url=url, timeout=timeout)
        return {
            'mode': 'search_fallback',
            'query': q,
            'toolchain': toolchain,
            'response': fallback,
        }
    return {'mode': 'find_fix', 'symptoms': list(queries), 'toolchain': toolchain, 'response': res}


def _format_claim_brief(item, root_url):
    cid = item.get('id') or item.get('ref_id') or '?'
    title = (item.get('title') or '').strip()
    fix = (item.get('fix') or '').strip()
    lines = [f'[{cid}] {title}']
    cc = item.get('cross_check')
    if isinstance(cc, dict) and cc.get('written_for'):
        lines.append(
            f"  cross-checked: written for {cc['written_for']}, holds on {cc.get('toolchain', '?')}")
    elif item.get('why'):
        lines.append(f"  match: {item['why']}")
    if fix:
        lines.append(f'  fix: {fix}')
    lines.append(f'  url: {root_url}/claim/{cid}')
    return '\n'.join(lines)


def format_result(data, url=None):
    root = base_url(url)
    mode = data.get('mode')
    resp = data.get('response') or {}
    if mode == 'claim':
        claim = resp.get('claim') or resp
        cid = claim.get('id') or data.get('claim_id') or '?'
        lines = [f"[{cid}] {claim.get('title', '').strip()}"]
        if claim.get('symptoms'):
            lines.append(f"  symptoms: {', '.join(claim['symptoms'])}")
        if claim.get('fix'):
            lines.append(f"  fix: {claim['fix'].strip()}")
        if claim.get('explanation'):
            lines.append(f"  explanation: {claim['explanation'].strip()}")
        lines.append(f'  url: {root}/claim/{cid}')
        return '\n'.join(lines)
    if mode == 'passes':
        passes = resp.get('passes') or ([resp['pass']] if resp.get('pass') else [])
        if not passes and resp.get('id'):
            passes = [resp]
        if not passes:
            return 'No c2.dll passes returned.'
        lines = []
        for p in passes:
            pid = p.get('id', '?')
            title = p.get('title', '').strip()
            stage = p.get('stage', '')
            summary = p.get('summary', '').strip()
            header = f'{pid} ({stage}): {title}' if stage else f'{pid}: {title}'
            lines.append(header)
            if summary:
                lines.append(f'  {summary}')
        return '\n'.join(lines)
    if mode in ('search', 'search_fallback'):
        hits = resp.get('hits') or []
        if not hits:
            return f"No ODL hits for {data.get('query')!r} on {data.get('toolchain')}."
        header = (f"ODL search ({data.get('toolchain')}, {len(hits)} shown"
                  f"{' — fallback from find_fix' if mode == 'search_fallback' else ''}):")
        return '\n\n'.join([header] + [_format_claim_brief(h, root) for h in hits])
    results = resp.get('results') or []
    cross = resp.get('cross_checked') or []
    sections = []
    if results:
        sections.append(f"ODL fixes for {data.get('toolchain')} ({len(results)} shown):")
        sections.extend(_format_claim_brief(item, root) for item in results)
    if cross:
        sections.append(f"Cross-checked on {data.get('toolchain')} ({len(cross)} shown):")
        sections.extend(_format_claim_brief(item, root) for item in cross)
    if not sections:
        return f"No ODL fixes found for {data.get('symptoms')} on {data.get('toolchain')}."
    return '\n\n'.join(sections)


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('query', nargs='*', help='abstract compiler symptom(s) or search words')
    p.add_argument('--toolchain', default=DEFAULT_TOOLCHAIN,
                   help=f'ODL toolchain slug (default: {DEFAULT_TOOLCHAIN})')
    p.add_argument('--search', action='store_true', help='use full-text search_library instead of find_fix')
    p.add_argument('--claim', metavar='ID', help='fetch one ODL claim in full (e.g. L2162)')
    p.add_argument('--passes', nargs='?', const='', metavar='PASS_ID',
                   help='list MSVC c2.dll backend passes (optionally one pass id, e.g. regalloc-ncolor)')
    p.add_argument('--limit', type=int, default=5, help='maximum results per section (default: 5)')
    p.add_argument('--json', action='store_true', help='print raw JSON result')
    args = p.parse_args(argv)
    try:
        data = lookup(
            args.query,
            search=args.search,
            claim_id=args.claim,
            passes=args.passes is not None,
            pass_id=args.passes or None,
            toolchain=args.toolchain,
            limit=args.limit,
        )
    except OdlPrivacyError as exc:
        print(f'error: {exc}', file=sys.stderr)
        return 2
    except OdlNetworkError as exc:
        print(f'error: {exc}', file=sys.stderr)
        return 8
    if args.json:
        print(json.dumps(data, indent=2))
    else:
        print(format_result(data))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
