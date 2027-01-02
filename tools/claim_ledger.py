"""One claim ledger per contributor, kept by the PR bot.

A contributor has one ledger issue. They ask for functions, or give them back, with `claim` and `release` command
comments on it; the bot's own comment there is the ledger. Nobody but a maintainer can edit that comment, so the
issue text, the title and the contributor's comments are requests and never state.

The rules, all applied by `reconcile`, which touches no network:

- A claim is a set of function starts. A range is a short way to write the starts inside it.
- Claiming starts one 24-hour clock per function. Nothing restarts it: no comment, no edit, no release and new claim,
  no pull request that is closed again. When it runs out the function is free for everyone else, and its last holder
  waits `COOLDOWN` before claiming it again.
- An open pull request that is not a draft holds, past the clock, the functions of its author's own ledger that it
  really contains. Naming a function in the description claims nothing.
- One account holds at most `CAP` functions, those in pull requests included.
- The oldest request wins a function. A request edited later counts from the edit.
"""
from bisect import bisect_left
from dataclasses import dataclass, field, replace
from datetime import datetime, timedelta, timezone
import re

import claims

MARKER = 'skyrim-claim-ledger-v1'
CLOCK = claims.CLAIM_LAPSE
COOLDOWN = timedelta(hours=24)
CAP = 1000
# Rows of every state one ledger may have, so that its comment stays under GitHub's size limit.
MAX_ROWS = 4 * CAP
HOLDING = ('active', 'in_pr')
STATES = (*HOLDING, 'released', 'cooldown')

BLOCK = re.compile(r'```text\n' + MARKER + r' ([A-Za-z0-9._-]+)\n(.*?)```', re.S)
READ_TO = re.compile(r'<!-- skyrim-claim-ledger-meta last_comment_id=(\d+) -->')
COMMAND = re.compile(r'<!--\s*skyrim-claim-cmd-v1\s+action=(claim|release)\s+build=([A-Za-z0-9._-]+)\s*-->')
SPAN = re.compile(r'(0x[0-9a-fA-F]+)(?:-(0x[0-9a-fA-F]+))?')


@dataclass(frozen=True)
class Row:
    claimed_at: str
    expires_at: str  # when the clock runs out; for `cooldown`, when the function may be claimed again
    state: str = 'active'
    ref: str = '-'  # the pull request of an `in_pr` row


@dataclass
class Ledger:
    login: str
    build_id: str
    rows: dict = field(default_factory=dict)  # {rva: Row}
    last_comment_id: int = 0
    issue_number: int = None

    def held(self):
        return {rva for rva, row in self.rows.items() if row.state in HOLDING}


@dataclass(frozen=True)
class Command:
    action: str
    build_id: str
    spans: tuple  # half-open (start, end)
    login: str
    created_at: str
    comment_id: int
    unread: tuple = ()  # lines that name no address


def iso(when):
    return when.astimezone(timezone.utc).strftime('%Y-%m-%dT%H:%M:%SZ')


def spell(rvas):
    return ' '.join(f'0x{rva:x}' for rva in sorted(rvas))


def parse_ledger(body, login, issue_number=None):
    """The ledger in the bot's comment `body`. Only pass text a maintainer wrote."""
    text = (body or '').replace('\r\n', '\n')
    block, read_to = BLOCK.search(text), READ_TO.search(text)
    if not block or not read_to:
        raise ValueError(f'the ledger of {login} cannot be read')
    rows = {}
    for line in block[2].splitlines():
        if not line.strip() or line.startswith('#'):
            continue
        state, ref, claimed_at, expires_at, *rvas = line.split()
        if state not in STATES or not rvas:
            raise ValueError(f'the ledger of {login} has a line that cannot be read')
        for value in (claimed_at, expires_at):
            datetime.fromisoformat(value.replace('Z', '+00:00'))  # claims.stamp would read a bad date as now
        rows.update((int(rva, 16), Row(claimed_at, expires_at, state, ref)) for rva in rvas)
    return Ledger(login, block[1], rows, int(read_to[1]), issue_number)


def render_ledger(ledger, cap=CAP):
    """The bot's comment. Functions that share state and dates share a line."""
    groups = {}
    for rva, row in ledger.rows.items():
        groups.setdefault((STATES.index(row.state), row.ref, row.claimed_at, row.expires_at), []).append(rva)
    lines = [f'**Claims of {ledger.login}**: {len(ledger.held())} of at most {cap} functions held.', '',
             'The PR bot keeps this list; editing the issue changes nothing. Dates are UTC. `active` is yours until the '
             'second date, `in_pr` for as long as the pull request is open, `released` is free for others, and '
             '`cooldown` is free for others and closed to you until the second date.', '',
             '```text', f'{MARKER} {ledger.build_id}', '# state ref claimed_at expires_at functions']
    lines += [f'{STATES[state]} {ref} {claimed_at} {expires_at} {spell(rvas)}'
              for (state, ref, claimed_at, expires_at), rvas in sorted(groups.items())]
    lines += ['```', f'<!-- skyrim-claim-ledger-meta last_comment_id={ledger.last_comment_id} -->']
    text = '\n'.join(lines) + '\n'
    if len(text) >= claims.BODY_LIMIT:
        raise ValueError(f'the ledger of {ledger.login} is too long for one comment')
    return text


def render_command(action, build_id, spans):
    if action not in ('claim', 'release'):
        raise ValueError(f'unknown ledger command: {action}')
    lines = [f'0x{a:x}' if b == a + 1 else f'0x{a:x}-0x{b:x}' for a, b in sorted(spans)]
    return '\n'.join([f'<!-- skyrim-claim-cmd-v1 action={action} build={build_id} -->', *lines]) + '\n'


def parse_command(body, login, created_at, comment_id):
    """The command in a comment, or None when it has none. A line may carry a name after its address."""
    text = body or ''
    head = COMMAND.search(text)
    if not head:
        return None
    spans, unread = [], []
    for line in text[head.end():].splitlines():
        words = line.split()
        if not words or words[0].startswith(('#', '```')):
            continue
        span = SPAN.fullmatch(words[0])
        start = int(span[1], 16) if span else 0
        end = int(span[2], 16) if span and span[2] else start + 1
        if span and start < end:
            spans.append((start, end))
        else:
            unread.append(line.strip())
    return Command(head[1], head[2], tuple(spans), login, created_at, int(comment_id), tuple(unread))


def _age(ledger, now):
    """Move every row whose time is up: a clock that ran out becomes a cooldown, a cooldown that ran out goes."""
    for rva, row in list(ledger.rows.items()):
        if row.state in ('active', 'released') and now >= claims.stamp(row.expires_at):
            row = Row(row.claimed_at, iso(claims.stamp(row.expires_at) + COOLDOWN), 'cooldown')
            ledger.rows[rva] = row
        if row.state == 'cooldown' and now >= claims.stamp(row.expires_at):
            del ledger.rows[rva]


def _hold_in_prs(state, open_prs, build_id, now, functions_of):
    """Set `in_pr` from the open pull requests, oldest first."""
    named = {}  # {login: {rva: pull request}}
    for pr in sorted(open_prs, key=lambda pr: pr['number']):
        author = ((pr.get('user') or {}).get('login') or '').casefold()
        if pr.get('draft') or author not in state:
            continue
        block = claims.parse_issue(dict(number=pr['number'], body=pr.get('body')))
        if block['build_id'] != build_id:
            continue
        listed = claims.ClaimIntervals(block['entries'])
        wanted = {rva for rva in state[author].rows if rva in listed}
        # Within its clock a function is the author's anyway. Past it, the pull request must have the work in it.
        if any(now >= claims.stamp(state[author].rows[rva].expires_at) or state[author].rows[rva].state == 'cooldown'
               for rva in wanted):
            wanted &= functions_of(pr)
        for rva in wanted:
            named.setdefault(author, {}).setdefault(rva, pr['number'])
    for login, ledger in state.items():
        mine = named.get(login, {})
        for rva, row in list(ledger.rows.items()):
            if row.state == 'in_pr' and rva not in mine:
                ledger.rows[rva] = replace(row, state='active', ref='-')  # back on its own clock
            elif row.state in HOLDING and rva in mine:
                ledger.rows[rva] = replace(row, state='in_pr', ref=f'#{mine[rva]}')
    held = {rva for ledger in state.values() for rva in ledger.held()}
    for login, mine in named.items():
        # Work that arrives after its clock ran out keeps its functions, unless someone else has them by now.
        for rva in sorted(mine):
            row = state[login].rows[rva]
            if row.state not in HOLDING and rva not in held:
                expires = min(claims.stamp(row.expires_at), claims.stamp(row.claimed_at) + CLOCK)
                state[login].rows[rva] = Row(row.claimed_at, iso(expires), 'in_pr', f'#{mine[rva]}')
                held.add(rva)


def reconcile(ledgers, commands, open_prs, matched, starts, build_id, now=None, outside=None, cap=CAP,
              functions_of=None):
    """Apply every rule once. Returns ({login: Ledger}, [changed logins], [one result per command]).

    `ledgers` is {login: Ledger}; its values are left alone. `starts` are the claimable functions: a claim names
    nothing else. `outside` is {login: half-open spans} held without a ledger, by an old claim issue or the pull
    request of someone who has none. `functions_of(pr)` gives the functions a pull request really contains; without
    it the description is believed.
    """
    now = now or datetime.now(timezone.utc)
    matched, starts = set(matched), sorted(set(starts))
    functions_of = functions_of or (lambda pr: {rva for ledger in state.values() for rva in ledger.rows})
    state = {key.casefold(): replace(ledger, rows=dict(ledger.rows)) for key, ledger in ledgers.items()}
    before = {key: (dict(ledger.rows), ledger.last_comment_id) for key, ledger in state.items()}
    outside = {login.casefold(): claims.ClaimIntervals(spans) for login, spans in (outside or {}).items()}

    for ledger in state.values():
        for rva in matched & ledger.rows.keys():
            del ledger.rows[rva]
    _hold_in_prs(state, open_prs, build_id, now, functions_of)
    for ledger in state.values():
        _age(ledger, now)

    holder = {rva: key for key, ledger in state.items() for rva in ledger.held()}
    results = []
    for command in sorted(commands, key=lambda c: (claims.stamp(c.created_at), c.comment_id)):
        key = command.login.casefold()
        ledger = state.get(key)
        if ledger is None or command.comment_id <= before[key][1]:
            continue
        ledger.last_comment_id = max(ledger.last_comment_id, command.comment_id)
        accepted, refused = [], {}
        results.append(dict(comment_id=command.comment_id, login=ledger.login, action=command.action,
                            issue_number=ledger.issue_number, accepted=accepted, refused=refused,
                            unread=list(command.unread)))
        if command.build_id != build_id:
            refused['wrong build'] = [start for start, _end in command.spans]
            continue

        def refuse(why, rva):
            refused.setdefault(why, []).append(rva)

        wanted = set()
        for start, end in command.spans:
            if end == start + 1:
                wanted.add(start)
            else:
                wanted.update(starts[bisect_left(starts, start):bisect_left(starts, end)])
        if command.action == 'release':
            for rva in sorted(wanted & ledger.rows.keys()):
                if ledger.rows[rva].state == 'in_pr':
                    refuse('in an open pull request', rva)
                elif ledger.rows[rva].state == 'active':
                    ledger.rows[rva] = replace(ledger.rows[rva], state='released')
                    del holder[rva]
                    accepted.append(rva)
            continue
        held = len(ledger.held())
        known = set(starts)
        for rva in sorted(wanted):
            row = ledger.rows.get(rva)
            if holder.get(rva) == key:
                continue
            if rva in matched:
                refuse('already matched', rva)
            elif rva not in known:
                refuse('not a claimable function', rva)
            elif rva in holder or any(rva in spans for login, spans in outside.items() if login != key):
                refuse('held by someone else', rva)
            elif row and row.state == 'cooldown':
                refuse('your claim on it ran out less than a day ago', rva)
            elif held >= cap or (row is None and len(ledger.rows) >= MAX_ROWS):
                refuse(f'over the limit of {cap} functions per person', rva)
            else:
                # A released function comes back on the clock it had.
                ledger.rows[rva] = replace(row, state='active') if row else Row(
                    iso(claims.stamp(command.created_at)), iso(now + CLOCK))
                holder[rva] = key
                held += 1
                accepted.append(rva)

    changed = sorted(key for key, ledger in state.items() if (ledger.rows, ledger.last_comment_id) != before[key])
    return state, changed, results
