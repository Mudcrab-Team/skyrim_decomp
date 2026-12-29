"""One claim ledger per contributor, kept by the PR bot.

A contributor has one ledger issue. They ask for functions, or give them back, with `claim` and `release` commands:
the first in the issue text, the others as comments. The bot's own comment there is the ledger. Nobody but a maintainer
can edit that comment, so the rest of the issue is requests and never state.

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
import base64
from bisect import bisect_left
from dataclasses import dataclass, field, replace
from datetime import datetime, timedelta, timezone
import json
import re

import claims

MARKER = 'skyrim-claim-ledger-v1'
CLOCK = claims.CLAIM_LAPSE
COOLDOWN = timedelta(hours=24)
CAP = 1000
# Rows of every state one ledger may have, so that its comment stays under GitHub's size limit.
MAX_ROWS = 4 * CAP
TITLE = 'claim-ledger:'  # not `claim:`, so the sweep of the old claim issues leaves a ledger alone
LABEL = claims.LEDGER_LABEL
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


def _groups(ledger):
    """[((state, ref, claimed_at, expires_at), functions)], in a fixed order."""
    groups = {}
    for rva, row in ledger.rows.items():
        groups.setdefault((STATES.index(row.state), row.ref, row.claimed_at, row.expires_at), []).append(rva)
    return [((STATES[state], *rest), rvas) for (state, *rest), rvas in sorted(groups.items())]


def render_ledger(ledger, cap=CAP):
    """The bot's comment. Functions that share state and dates share a line."""
    lines = [f'**Claims of {ledger.login}**: {len(ledger.held())} of at most {cap} functions held.', '',
             'The PR bot keeps this list; editing the issue changes nothing. Dates are UTC. `active` is yours until the '
             'second date, `in_pr` for as long as the pull request is open, `released` is free for others, and '
             '`cooldown` is free for others and closed to you until the second date.', '',
             '```text', f'{MARKER} {ledger.build_id}', '# state ref claimed_at expires_at functions']
    lines += [f'{" ".join(shared)} {spell(rvas)}' for shared, rvas in _groups(ledger)]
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


RULES = ('Each function is yours for 24 hours from the claim, and nothing restarts that clock. An open pull request that is '
         'not a draft keeps its functions for as long as it is open. A function whose clock ran out is free for others, '
         f'and you can claim it again a day later. At most {CAP} functions per person.')


# Reading a ledger, for `./sr` and the claim check. A ledger becomes the same kind of record as an old claim issue
# (claims.parse_issue); its `ledger` field holds the rows.

def as_claim(raw, comments, trusted, now=None):
    """The ledger issue `raw` as a claim record. `trusted(comment)` says whether a maintainer wrote a comment.

    `entries` are the functions held now; `ledger` is {'0x..': [state, claimed_at, expires_at]} of every row."""
    login = _login(raw)
    text = next((c['body'] for c in comments
                 if trusted(c) and BLOCK.search((c.get('body') or '').replace('\r\n', '\n'))), None)
    return _record(raw, parse_ledger(text, login, raw['number']), now)


def _record(raw, ledger, now=None):
    now = now or datetime.now(timezone.utc)
    held = sorted(rva for rva in ledger.held()
                  if ledger.rows[rva].state == 'in_pr' or now < claims.stamp(ledger.rows[rva].expires_at))
    return dict(claims.parse_issue(dict(raw, title='', body='', assignees=[])), title=raw.get('title') or '',
                build_id=ledger.build_id, entries=[(rva, rva + 1) for rva in held], read_to=ledger.last_comment_id,
                ledger={f'0x{rva:x}': [row.state, row.claimed_at, row.expires_at] for rva, row in ledger.rows.items()})


def by_maintainer(comment):
    """For readers without the list of maintainers."""
    return comment.get('author_association') in ('OWNER', 'MEMBER', 'COLLABORATOR')


def read_claim(api, repo, raw, trusted=by_maintainer, now=None):
    """`as_claim` of a ledger issue, read from GitHub. The bot's comment is an early one: it answers a new issue."""
    return as_claim(raw, api(f'repos/{repo}/issues/{raw["number"]}/comments?per_page=100&page=1'), trusted, now)


# All ledgers in one file, so that a reader needs one read however many contributors there are. It repeats what the
# comments say. A ledger that is not in it is read from its comment.

FILE_BRANCH = 'claims'  # one commit, replaced on every change, so that clones do not grow
FILE_NAME = 'claims.json'
FILE_LIMIT = 1_000_000  # GitHub leaves the text of a larger file out of its answer
FILE_NOTE = ('Written by the PR bot from the claim ledgers; do not edit. Dates are UTC. An `active` claim ends at '
             'expires_at. Claims on old `claim:` issues are not listed here.')


def render_file(ledgers):
    def entry(ledger):
        return dict(issue=ledger.issue_number, login=ledger.login, build=ledger.build_id,
                    last_comment_id=ledger.last_comment_id,
                    claims=[dict(state=state, pull_request=ref, claimed_at=claimed_at, expires_at=expires_at,
                                 functions=spell(rvas))
                            for (state, ref, claimed_at, expires_at), rvas in _groups(ledger)])
    entries = [entry(ledger) for ledger in sorted(ledgers, key=lambda ledger: ledger.issue_number) if ledger.rows]
    text = json.dumps(dict(note=FILE_NOTE, ledgers=entries), indent=1) + '\n'
    return text if len(text) < FILE_LIMIT else render_file([])  # readers then use the comments


def parse_file(text):
    """{issue number: Ledger}"""
    found = {}
    for entry in json.loads(text)['ledgers']:
        rows = {int(rva, 16): Row(part['claimed_at'], part['expires_at'], part['state'], part['pull_request'])
                for part in entry['claims'] for rva in part['functions'].split()}
        found[entry['issue']] = Ledger(entry['login'], entry['build'], rows, entry['last_comment_id'], entry['issue'])
    return found


def _read_file(api, repo):
    return base64.b64decode(api(f'repos/{repo}/contents/{FILE_NAME}?ref={FILE_BRANCH}')['content']).decode()


def read_claims(api, repo, raws, warn, now=None):
    """The claim records of the ledger issues `raws`. One that cannot be read is left out, with a call of `warn`."""
    if not raws:
        return []
    try:
        published = parse_file(_read_file(api, repo))
    except Exception:  # not there yet, or not readable: the comments say the same
        published = {}
    records = []
    for raw in raws:
        ledger = published.get(raw['number'])
        try:
            records.append(_record(raw, ledger, now) if ledger and ledger.login == _login(raw)
                           else read_claim(api, repo, raw, now=now))
        except ValueError as exc:
            warn(f'warning: claim ledger #{raw["number"]} left out: {exc}')
    return records


def _publish(gh, repo, ledgers):
    """Bring the file up to date. Returns whether it had to be written."""
    text = render_file(ledgers)
    try:
        if _read_file(gh.api, repo) == text:
            return False
    except (RuntimeError, ValueError, KeyError):
        if not any(ledger.rows for ledger in ledgers):
            return False  # nothing to publish yet

    def send(method, path, **data):
        return gh.run('api', '-X', method, f'repos/{repo}/git/{path}', '--input', '-', stdin=json.dumps(data))
    tree = json.loads(send('POST', 'trees', tree=[dict(path=FILE_NAME, mode='100644', type='blob', content=text)]))
    commit = json.loads(send('POST', 'commits', message='Publish the claim ledgers', tree=tree['sha'], parents=[]))
    try:
        send('PATCH', f'refs/heads/{FILE_BRANCH}', sha=commit['sha'], force=True)
    except RuntimeError:  # the first time there is no branch
        send('POST', 'refs', ref=f'refs/heads/{FILE_BRANCH}', sha=commit['sha'])
    return True


# The GitHub side: `sync` reads three lists and the file, applies `reconcile` and writes only what changed.

SUNSET_LABEL = 'claim-sunset'
SUNSET_BATCH = 50  # issues told or closed in one pass, so that the bot stays under GitHub's limit on writing
DUPLICATE = 'Closed: you already have a claim ledger, #{number}. Use that one for every claim.'

COMMENT = 'nodes { fullDatabaseId author { login } createdAt lastEditedAt body }'
ISSUES = '''query($owner: String!, $name: String!, $after: String) { repository(owner: $owner, name: $name) {
  list: issues(states: OPEN, first: 100, after: $after) { pageInfo { hasNextPage endCursor } nodes {
    number title body createdAt updatedAt lastEditedAt author { login } assignees(first: 10) { nodes { login } }
    labels(first: 20) { nodes { name } } } } } }'''
PULLS = '''query($owner: String!, $name: String!, $after: String) { repository(owner: $owner, name: $name) {
  list: pullRequests(states: OPEN, first: 100, after: $after) { pageInfo { hasNextPage endCursor } nodes {
    number isDraft body createdAt headRefOid author { login } } } } }'''
LEDGERS = '''query($owner: String!, $name: String!, $after: String) { repository(owner: $owner, name: $name) {
  list: issues(states: [OPEN, CLOSED], first: 50, after: $after, filterBy: {labels: ["%s"]}) {
    pageInfo { hasNextPage endCursor } nodes { number state author { login }
    head: comments(first: 5) { totalCount %s } tail: comments(last: 50) { %s } } } } }''' % (LABEL, COMMENT, COMMENT)


def _login(node):
    return ((node.get('author') or node.get('user') or {}).get('login') or '')


def _list(gh, repo, query):
    """Every row of a list. A page that cannot be read raises: a short list would look like closed pull requests."""
    owner, name = repo.split('/')
    rows, after = [], None
    for _page in range(100):
        args = ['api', 'graphql', '-f', f'query={query}', '-f', f'owner={owner}', '-f', f'name={name}']
        answer = json.loads(gh.run(*args, *(['-f', f'after={after}'] if after else [])))
        if answer.get('errors'):
            raise RuntimeError('GitHub answered a claim ledger query with errors')
        page = answer['data']['repository']['list']
        rows += page['nodes']
        if not page['pageInfo']['hasNextPage']:
            return rows
        after = page['pageInfo']['endCursor']
    raise RuntimeError('claim ledger pagination limit reached')


def _comment(raw):
    """A comment of either API as {id, login, body, time}; an edited one counts from its edit."""
    created = raw.get('createdAt') or raw.get('created_at')
    return dict(id=int(raw.get('fullDatabaseId') or raw['id']), login=_login(raw).casefold(), body=raw.get('body') or '',
                time=raw.get('lastEditedAt') or raw.get('updated_at') or created)


def _all_comments(gh, repo, number):
    rows = []
    for page in range(1, 101):
        batch = gh.api(f'repos/{repo}/issues/{number}/comments?per_page=100&page={page}')
        rows += [_comment(raw) for raw in batch]
        if len(batch) < 100:
            return rows
    raise RuntimeError(f'too many comments on #{number}')


def _read_ledger(gh, repo, node, maintainers):
    """(Ledger, id of the bot's comment, its text, commands, last comment read) of one labelled issue."""
    number, login = node['number'], _login(node)
    comments = {c['id']: c for part in ('head', 'tail') for c in map(_comment, node[part]['nodes'])}
    complete = len(comments) >= node['head']['totalCount']

    def kept():
        # The first one: a later comment of a maintainer that quotes a ledger is not it.
        return next((c for _id, c in sorted(comments.items())
                     if c['login'] in maintainers and BLOCK.search(c['body'].replace('\r\n', '\n'))), None)
    state = kept() if complete or node['head']['nodes'] else None
    tail = [_comment(raw)['id'] for raw in node['tail']['nodes']]
    if not complete and (state is None or min(tail) > parse_ledger(state['body'], login).last_comment_id):
        comments = {c['id']: c for c in _all_comments(gh, repo, number)}
        state = kept()
    if state is None:
        raise ValueError(f'ledger #{number} has no comment of the bot')
    ledger = parse_ledger(state['body'], login, number)
    fresh = [c for c in comments.values() if c['login'] == login.casefold() and c['id'] > ledger.last_comment_id]
    commands = [parse_command(c['body'], login, c['time'], c['id']) for c in fresh]
    return ledger, state, [c for c in commands if c], max([c['id'] for c in fresh], default=0)


def refusal_text(result):
    """What the bot answers when it could not do all of a request, or None when it did."""
    parts = []
    for why, rvas in result['refused'].items():
        shown = ', '.join(f'0x{rva:x}' for rva in rvas[:20])
        parts.append(f'- {why}: {shown}' + (f' and {len(rvas) - 20} more' if len(rvas) > 20 else ''))
    if result['unread']:
        parts.append(f'- lines that do not start with an address: {len(result["unread"])}')
    if not parts:
        return None
    done = f'Done for {len(result["accepted"])}.' if result['accepted'] else 'Nothing changed.'
    return f'Your `{result["action"]}` request could not be done in full. {done}\n\n' + '\n'.join(parts)


def _adopt(node, pulls, held, starts, matched, build_id, functions_of):
    """The ledger of a new issue. Work its author already has in open pull requests comes along."""
    login, rows = _login(node), {}
    for pr in sorted(pulls, key=lambda pr: pr['number']):
        if pr['draft'] or pr['user']['login'].casefold() != login.casefold():
            continue
        block = claims.parse_issue(dict(number=pr['number'], body=pr['body']))
        listed = claims.ClaimIntervals(block['entries'] if block['build_id'] == build_id else [])
        wanted = {rva for rva in starts if rva in listed} - matched - held - rows.keys()
        if wanted:
            opened = claims.stamp(pr['created_at'])
            rows.update((rva, Row(iso(opened), iso(opened + CLOCK), 'in_pr', f'#{pr["number"]}'))
                        for rva in wanted & functions_of(pr))
    held |= rows.keys()
    return Ledger(login, build_id, rows, 0, node['number'])


def sync(gh, repo, maintainers, matched, starts, build_id, functions_of, now=None, sunset=None):
    """One pass over all ledgers. Returns a report: what changed, and `failed` with one line per ledger left alone.

    `gh` is a `claims.GitHub`. `sunset` is when the old claim issues close; None leaves them be. `matched` must be
    read after the pull requests, so it is a function: a pull request merged in between is then not a closed one.
    """
    now = now or datetime.now(timezone.utc)
    maintainers = {name.casefold() for name in maintainers}
    report = dict(adopted=[], changed=[], closed=[], told=[], failed=[])
    issues = _list(gh, repo, ISSUES)
    pulls = [dict(number=p['number'], draft=p['isDraft'], body=p['body'], created_at=p['createdAt'],
                  head=p['headRefOid'], user=dict(login=_login(p))) for p in _list(gh, repo, PULLS)]
    matched = set(matched())

    def labels(node):
        return {label['name'] for label in node['labels']['nodes']}

    ledgers, kept, commands, read_to = {}, {}, [], {}
    known = _list(gh, repo, LEDGERS)
    if not known:
        # `./sr claim` files ledgers from the moment the label exists.
        try:
            gh.api(f'repos/{repo}/labels/{LABEL}')
        except RuntimeError:
            gh.run('label', 'create', LABEL, '--repo', repo, '--color', '1d76db', '--description',
                   'The claims of one contributor, kept by the PR bot', '--force')
    for node in sorted(known, key=lambda node: node['number']):
        key = _login(node).casefold()
        if key in kept:
            if node['state'] == 'OPEN':
                gh.close(node['number'], DUPLICATE.format(number=kept[key][0]['number']))
                report['closed'].append(node['number'])
            continue
        kept[key] = (node, None)
        try:
            ledger, state, asked, last = _read_ledger(gh, repo, node, maintainers)
        except ValueError as exc:
            report['failed'].append(f'#{node["number"]}: {exc}')
            continue
        kept[key] = (node, state)
        ledgers[key], read_to[key] = ledger, last
        commands += asked

    held = {rva for ledger in ledgers.values() for rva in ledger.held()}
    for node in sorted(issues, key=lambda node: node['number']):
        key = _login(node).casefold()
        if not node['title'].startswith(TITLE) or LABEL in labels(node) or not key:
            continue
        if key in kept:
            gh.close(node['number'], DUPLICATE.format(number=kept[key][0]['number']))
            report['closed'].append(node['number'])
            continue
        kept[key] = (node, None)
        ledgers[key] = _adopt(node, pulls, held, starts, matched, build_id, functions_of)
        report['adopted'].append(node['number'])
        # The first request is the issue text itself. Every comment has a higher id.
        first = parse_command(node['body'], _login(node), node['lastEditedAt'] or node['createdAt'], 1)
        commands += [first] if first else []

    legacy = [node for node in issues if node['title'].startswith('claim:') and LABEL not in labels(node)]
    outside = {}
    for node in legacy:
        old = claims.parse_issue(dict(number=node['number'], title=node['title'], body=node['body'],
                                      user=node['author'], assignees=node['assignees']['nodes'],
                                      created_at=node['createdAt'], updated_at=node['updatedAt']))
        if old['build_id'] in (None, build_id):
            outside.setdefault(old['author'] or '', []).extend(claims.live_entries(old, now))
    for pr in pulls:
        block = claims.parse_issue(dict(number=pr['number'], body=pr['body']))
        # Also for a ledger that could not be read: its author's work must not look free.
        if not pr['draft'] and pr['user']['login'].casefold() not in ledgers and block['build_id'] == build_id:
            outside.setdefault(pr['user']['login'], []).extend(block['entries'])

    state, changed, results = reconcile(ledgers, commands, pulls, matched, starts, build_id, now, outside,
                                        functions_of=functions_of)
    for key, last in read_to.items():
        if last > state[key].last_comment_id:  # a comment without a command is read once too
            state[key].last_comment_id = last
            changed.append(key)
    answers, written = {}, []
    for result in results:
        text = refusal_text(result)
        if text:
            answers.setdefault(result['login'].casefold(), []).append(text)
    for key, ledger in state.items():
        node, comment = kept[key]
        try:
            if comment is None:
                # The label last: an issue left half done is taken in again on the next pass.
                gh.comment(node['number'], render_ledger(ledger))
                gh.run('issue', 'edit', node['number'], '--repo', repo, '--add-label', LABEL)
            elif key in changed:
                gh.edit_comment(comment['id'], render_ledger(ledger))
                report['changed'].append(node['number'])
            written.append(replace(ledger, login=_login(node), issue_number=node['number']))
            for text in answers.get(key, ()):
                gh.comment(node['number'], text)
            # An empty ledger is closed, not thrown away: the next command on it opens it again.
            if node['state'] == 'OPEN' and not ledger.rows and ledger.last_comment_id:
                gh.run('issue', 'close', node['number'], '--repo', repo)
            elif node['state'] == 'CLOSED' and ledger.rows:
                gh.run('issue', 'reopen', node['number'], '--repo', repo)
        except (RuntimeError, ValueError) as exc:  # the other ledgers still get their turn
            report['failed'].append(f'#{node["number"]}: {exc}')
    try:
        _publish(gh, repo, written)
    except (RuntimeError, ValueError, KeyError) as exc:  # the next pass tries again
        report['failed'].append(f'{FILE_NAME}: {exc}')

    if sunset is not None:
        _sunset(gh, repo, legacy, labels, sunset, now, report)
    return report


def _sunset(gh, repo, legacy, labels, deadline, now, report):
    """Tell each old claim issue once when it closes, and close it then. The label says who was told, so a waiting
    issue costs no read. One filed or missed until after the deadline is told first and closed a pass later."""
    when = iso(deadline)
    waiting = [node for node in legacy if SUNSET_LABEL not in labels(node)]
    if waiting:
        gh.run('label', 'create', SUNSET_LABEL, '--repo', repo, '--color', 'c5def5', '--description',
               'Old claim issue that closes when claims move to ledgers', '--force')
    due = [node for node in legacy if SUNSET_LABEL in labels(node)] if now >= deadline else []
    for node in due[:SUNSET_BATCH]:
        gh.close(node['number'], 'Closed: claims are now kept in one ledger per contributor. Functions in your open '
                                 'pull requests stay yours; claim the others again if you still work on them.')
        report['closed'].append(node['number'])
    for node in waiting[:SUNSET_BATCH - len(due[:SUNSET_BATCH])]:
        gh.comment(node['number'], f'Claims are moving to one ledger per contributor. This issue closes after {when} '
                                   '(UTC). Functions in your open pull requests stay yours. For the others, update your '
                                   'clone and claim them again with `./sr claim`.')
        gh.run('issue', 'edit', node['number'], '--repo', repo, '--add-label', SUNSET_LABEL)
        report['told'].append(node['number'])
