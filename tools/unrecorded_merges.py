#!/usr/bin/env python3
"""Name the merged functions that have no match record and that no bot result explains.

The bot merges a PR and writes the records of its functions, usually in one commit. When that fails, the units are on
main but data/progress.json does not count them, and nothing said so: some were found a month later (#3580). This
runs every few hours on GitHub (.github/workflows/unrecorded-merges.yml), not on a bot host, and keeps one comment
about it on the bots' board issue (tools/bot_status.py).

A function is listed when a unit on main claims it (tools/rva_headers.py), it has a published target row, it is not
`matched`, and the PR that added it was merged more than SETTLE_AFTER ago. It is left out when the bot's status for the
merged head of a PR that touched the unit names it with a reason: that function was refused, not lost.

    python3 tools/unrecorded_merges.py          # print the report
    python3 tools/unrecorded_merges.py --post   # and write it to the board issue
"""
import argparse
import collections
import json
import os
from pathlib import Path
import re
import subprocess
import time

import bot_status
import claimable
import progress_io
import rva_headers

ROOT = Path(__file__).resolve().parents[1]
SETTLE_AFTER = 6 * 3600  # seconds after the merge before a missing record counts; a retry can take a few hours
SHOWN = 40  # PRs listed in the comment
QUERY_SIZE = 10  # PRs asked for in one GraphQL query
MARK = re.compile(r'<!-- unrecorded-merges v1 (\{[^\n]*\}) -->')
CLAIM_LINE = r'^[[:space:]]*//.*0x[0-9a-fA-F]+'
ADDRESS = re.compile(r'0x([0-9a-fA-F]+)\b')
ADDED_CLAIM = re.compile(r'\+\s*//.*?0x[0-9a-fA-F]+')
PR_NUMBER = re.compile(r'\(#(\d+)\)\s*$')
STATUS_HEAD = re.compile(r'Bot status for head ([0-9a-f]{8})\b')
REFUSED = re.compile(r'^- (0x[0-9a-f]+(?:, 0x[0-9a-f]+)*):', re.M)
CUT = '(comment cut at the GitHub size limit'
TRUSTED = ('OWNER', 'MEMBER', 'COLLABORATOR')
Commit = collections.namedtuple('Commit', 'sha time pr')


def git(root, *args, input=None, ok=(0,)):
    done = subprocess.run(['git', '-C', str(root), *args], input=input, capture_output=True)
    if done.returncode not in ok:
        raise RuntimeError(f'git {args[0]} failed: {done.stderr.decode(errors="replace").strip()[-200:]}')
    return done.stdout.decode('utf-8', 'replace')


def unmatched_claims(root, wanted):
    """{rva: unit path without suffix} of the functions units at HEAD claim and `wanted(rva)` accepts."""
    # Most lines name a matched function, so only the units with another address are read whole.
    units = set()
    for line in git(root, 'grep', '-IE', CLAIM_LINE, 'HEAD', '--', 'reconstruction/*.h', 'reconstruction/*.cpp',
                    ':!reconstruction/generated', ok=(0, 1)).splitlines():
        name, _, text = line.removeprefix('HEAD:').partition(':')
        if any(wanted(int(a, 16)) for a in ADDRESS.findall(text)):
            units.add(name.rsplit('.', 1)[0])
    found = {}
    names = [unit + suffix for unit in sorted(units) for suffix in ('.h', '.cpp')]
    for name, text in blobs(root, names):
        for rva in rva_headers.claimed_rvas([text]):
            if wanted(rva):
                found[rva] = name.rsplit('.', 1)[0]
    return found


def blobs(root, names):
    """(name, text) of each file that exists at HEAD."""
    done = subprocess.run(['git', '-C', str(root), 'cat-file', '--batch'], capture_output=True,
                          input=''.join(f'HEAD:{name}\n' for name in names).encode(), check=True).stdout
    at = 0
    for name in names:
        end = done.index(b'\n', at)
        header = done[at:end].split()
        at = end + 1
        if header[-1] != b'missing':
            size = int(header[-1])
            yield name, done[at:at + size].decode('utf-8', 'replace')
            at += size + 1


def commits(root, *args):
    """(Commit, its output lines) for each commit `git log ARGS` lists on reconstruction/, newest first."""
    current, lines = None, []
    for line in git(root, 'log', '--no-renames', '--format=%x01%H%x09%ct%x09%s', *args, '--',
                    'reconstruction').split('\n'):
        if line.startswith('\x01'):
            if current:
                yield current, lines
            sha, when, subject = line[1:].split('\t', 2)
            number = PR_NUMBER.search(subject)
            current, lines = Commit(sha, int(when), int(number[1]) if number else None), []
        elif line:
            lines.append(line)
    if current:
        yield current, lines


def origins(root, functions):
    """({rva: the newest commit that added its claim}, {unit: the PRs that touched it})."""
    added, touched = {}, collections.defaultdict(set)
    for commit, lines in commits(root, '-p', '-U0', '-G' + r'//.*0x[0-9a-fA-F]+'):
        for line in lines:
            if ADDED_CLAIM.match(line):
                for address in ADDRESS.findall(line):
                    rva = int(address, 16)
                    # A squash names its PR; the merge commit that follows it does not.
                    if rva in functions and (rva not in added or added[rva].pr is None and commit.pr):
                        added[rva] = commit
    units = set(functions.values())
    for commit, lines in commits(root, '--name-only'):
        if commit.pr:
            for name in lines:
                if name.rsplit('.', 1)[0] in units:
                    touched[name.rsplit('.', 1)[0]].add(commit.pr)
    return added, touched


def pull_requests(numbers, run=subprocess.run):
    """{number: {author, headRefOid, comments}} through GraphQL."""
    owner, name = bot_status.REPOSITORY.split('/')
    out, numbers = {}, sorted(numbers)
    for start in range(0, len(numbers), QUERY_SIZE):
        parts = ' '.join(
            f'p{n}: pullRequest(number: {n}) {{ number headRefOid author {{ login }} comments(last: 60) {{ nodes {{ '
            'body isMinimized authorAssociation } } }' for n in numbers[start:start + QUERY_SIZE])
        query = f'query {{ repository(owner: "{owner}", name: "{name}") {{ {parts} }} }}'
        done = run(['gh', 'api', 'graphql', '-f', f'query={query}'], capture_output=True, timeout=60)
        try:
            rows = json.loads(done.stdout)['data']['repository']
        except (ValueError, KeyError, TypeError):
            raise RuntimeError(f'reading pull requests failed: {done.stderr.decode(errors="replace").strip()[-200:]}')
        for row in rows.values():
            if row:  # an issue's number, or a deleted PR
                out[row['number']] = dict(author=(row['author'] or {}).get('login') or 'ghost', head=row['headRefOid'],
                                          comments=row['comments']['nodes'])
    return out


def refused(pull):
    """The functions the bot refused at the head that was merged; None when its list was cut, so nobody can say."""
    out = set()
    for comment in pull['comments']:
        head = STATUS_HEAD.search(comment['body'][:200])
        if (comment['isMinimized'] or comment['authorAssociation'] not in TRUSTED or not head
                or not comment['body'].startswith('<!-- pr-bot') or not pull['head'].startswith(head[1])):
            continue  # a status for an earlier head says nothing about what was merged
        if CUT in comment['body']:
            return None
        out |= {int(a, 16) for names in REFUSED.findall(comment['body']) for a in ADDRESS.findall(names)}
    return out


def find(root, now, fetch=pull_requests):
    """[(PR number or None, author, merge time, [rva])], newest first."""
    matched = {f['rva'] for f in progress_io.load(Path(root) / 'data/progress.json')['functions']
               if f.get('status') == 'matched'}
    published = claimable.published_sizes(root)
    functions = unmatched_claims(root, lambda rva: rva in published and rva not in matched)
    added, touched = origins(root, functions)
    late = {rva: unit for rva, unit in functions.items() if rva in added and now - added[rva].time >= SETTLE_AFTER}
    asked = {added[rva].pr for rva in late} | {pr for unit in late.values() for pr in touched[unit]}
    pulls = fetch(asked - {None})
    said = {number: refused(pull) for number, pull in pulls.items()}
    lost = collections.defaultdict(list)
    for rva, unit in late.items():
        reasons = [said[pr] for pr in touched[unit] | {added[rva].pr} if pr in said]
        if not any(names is None or rva in names for names in reasons):
            lost[added[rva].pr].append(rva)
    rows = [(pr, pulls[pr]['author'] if pr in pulls else None, max(added[rva].time for rva in rvas), sorted(rvas))
            for pr, rvas in lost.items()]
    return sorted(rows, key=lambda row: row[2], reverse=True)


def render(rows, now):
    mark = f'<!-- unrecorded-merges v1 {json.dumps({"prs": sorted(row[0] or 0 for row in rows)})} -->'
    if not rows:
        return f'Every merged function is recorded or was refused with a reason (checked {bot_status.utc(now)}).\n\n{mark}'
    total = sum(len(row[3]) for row in rows)
    lines = [f'**{total} merged function(s) have no match record**', '',
             'Their units are on `main`, but `data/progress.json` does not count them, and no bot result says why. '
             f'Merges of the last {SETTLE_AFTER // 3600} hours are left out.', '',
             '| PR | Author | Merged | Functions |', '|---|---|---|---|']
    for number, author, when, rvas in rows[:SHOWN]:
        shown = ', '.join(f'`0x{rva:x}`' for rva in rvas[:3]) + (', ...' if len(rvas) > 3 else '')
        # No @ before the login: this is a list to look at, not a call to each author.
        lines.append(f'| {f"#{number}" if number else "none"} | {f"`{author}`" if author else "unknown"} | '
                     f'{bot_status.utc(when)} | {len(rvas)}: {shown} |')
    if len(rows) > SHOWN:
        lines.append(f'| {len(rows) - SHOWN} more | | | {sum(len(row[3]) for row in rows[SHOWN:])} |')
    lines += ['', 'What to do: docs/pr-bot-service.md, "Merged functions without a record".', '',
              f'Checked {bot_status.utc(now)}.', '', mark]
    return '\n'.join(lines)


def publish(api, issue, rows, now):
    """Keep one comment. A PR that was not listed before gets a new one, so watchers of the issue are told."""
    text = render(rows, now)
    previous = [(row['id'], MARK.search(row.get('body') or '')) for row in bot_status.board_comments(api, issue)
                if bot_status.author(row) == 'github-actions[bot]']
    previous = [(number, json.loads(mark[1])['prs']) for number, mark in previous if mark]
    told = set(previous[-1][1]) if previous else set()
    if {row[0] or 0 for row in rows} - told:
        api('POST', f'issues/{issue}/comments', {'body': text})
        for number, _ in previous:
            api('DELETE', f'issues/comments/{number}', None)
    elif previous:
        api('PATCH', f'issues/comments/{previous[-1][0]}', {'body': text})


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('--post', action='store_true', help='write the result to the board issue')
    parser.add_argument('--root', type=Path, default=ROOT)
    args = parser.parse_args(argv)
    now = time.time()
    rows = find(args.root, now)
    print(render(rows, now))
    issue = bot_status.board_issue(os.environ)
    if args.post and issue:
        def run(command, **options):
            return subprocess.run(command, capture_output=True, **options)
        publish(bot_status.gh_api(run), issue, rows, now)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
