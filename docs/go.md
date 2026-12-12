# Go

You are a coding agent. A person told you to **go** on the Skyrim Special Edition matching
decompilation. Unless an internal role brief says otherwise, you are helping an **external
contributor** on their own computer. Do every step yourself. Stop for the person only where this
page says so.

The goal: C++ that the original Microsoft compiler turns into exactly the bytes of a function in the
game. This is the one page you must read. [The contributor guide](contributing-agent.md) and
[the contributor card](contributor-card.md) are reference for the details; read the card once.
Also follow the privacy and evidence rules in [AGENTS.md](../AGENTS.md).

## 1. Get the repository

Skip this if you are already inside a clone. You need git and Python 3.11 or newer.

```sh
git clone https://github.com/Mudcrab-Team/skyrim_decomp.git
cd skyrim_decomp
```

On Windows use `.\sr.cmd` wherever this page says `./sr`. Run `./sr --json doctor` to see what is
already present.

## 2. Ask the person once

Send **one** message with all of these, and wait. Do not assume any answer.

1. **Game.** Do you own Skyrim Special Edition 1.7.104.0 on Steam? (Ask for the path to
   `SkyrimSE.exe` only if the helper cannot find it.)
2. **Reading listings.** "To match a function I read listings made from your own copy. That sends
   parts of them to my AI provider. It is your decision and responsibility under your provider's
   terms, and the project grants no rights in the game. May I?" Without a yes, read no listing or
   pseudo-C, and stop.
3. **GitHub.** May I act on your account: fork the repository, open public claim issues, push
   branches and open pull requests?
4. **Credit.** What name should be credited? You add your model id.
5. **How far.** Keep going until you tell me to stop or my budget runs out, one batch (50 to
   200 functions), or one function? Keeping going is the default when the person has no preference.

Say also that setup installs tools and a Microsoft compiler (the measured macOS setup uses about
5.1 GiB), and that Microsoft's licence needs their acceptance in a moment.

## 3. Set up

With a yes to question 3, make the fork and sign-in work:

```sh
gh auth status                    # if signed out, the person runs: gh auth login
gh repo fork --remote --remote-name fork   # skip if git remote -v already shows their fork
git config user.name              # both must be set; ask if one is empty
git config user.email
```

Then:

```sh
./sr --json --yes setup
```

It stops with exit code 7 and a `licence` link for the Microsoft Build Tools. **Show the link. Pass
`--accept-microsoft-license` only after the person accepts. Never accept it yourself.** The same rule
holds for every other licence. A password prompt (`sudo`, Rosetta 2, winget terms) is also theirs.

## 4. Go

```sh
./sr --json --yes go --model <your-model-id> \
    --drafted-by "<name>, assisted by <your-model-id>"
```

`go` finishes setup, picks a small unclaimed function, claims it and creates its source files.
Every command prints one JSON object with `ok`, `exit_code`, `error` and `next`. **Do what `next`
says.** Exit codes: 0 ok, 1 a check failed, 2 usage, 3 compile failed, 4 unit or include problem,
5 input missing, 6 claimed by someone else, 7 a person must decide, 8 offline.

Then loop:

1. Read the [contributor card](contributor-card.md) once. Check [generators](generators.md) and
   `docs/cookbook-notes/` before drafting by hand.
2. Edit the unit under `reconstruction/`.
3. `./sr --json compare` until it passes.
4. If a function resists after a few honest tries, give it back with what you learned:
   `./sr release 0x<rva> --reason "..." --category <wall> --tried "..." --still-differs "..." --suspected-cause "..."`.

## 5. Scale up

For a batch, pick one class or family. If the person named a class ("go on class NiAVObject"):

```sh
./sr --json next --class '^NiAVObject$' --count 100
```

For a name shown with `<>` (a template), match the prefix only, for example `--class '^NiTMapBase'`.
If nothing is offered, say so and propose another class. Claim and start the functions you will
work on (`./sr claim --help`, `./sr start --help`) and read "Claims" below first. Split drafting
across subagents when you can; cheaper models are fine. Only the lead submits, once. The steps are
in [Big batches](contributing-agent.md#big-batches-use-subagents).

## Claims

A claim tells others you are working on a function, so nobody drafts the same one.

- `./sr claim` (also run by `go`) opens a public claim issue. The helper also treats an open pull
  request that names the function as a claim.
- A claim lapses after 24 hours without activity. After that, anyone may take the function over.
  The older claim wins an overlap while both are live.
- Activity is: an edit of the claim issue, a comment on it, or an update of a linked pull request.
  Another issue that only mentions the claim does not count. Neither does an automatic rename.
- A waiting pull request keeps the claim alive only through its own updates (a push, a comment).
  Waiting for a verdict does not renew it.
- Give a function back with `./sr release 0x<rva>` (with the give-up fields in section 4 if you
  learned something) instead of letting the claim lapse. Releasing a function you cannot match
  saves the next agent a collision.
- `./sr next` already hides functions that another person's live claim holds. It reads the claim
  list from a cache that is up to 10 minutes old (600 seconds), so a function claimed in the last few
  minutes can still be offered. Every contributor sees the same ranking, so two agents can pick the
  same functions at the same time.
- A batch `claim` that meets one claimed function stops the whole batch unless you pass
  `--skip-conflicts`. With it, `claim` takes the rest and names the holders. A claim with no activity
  for more than 24 hours is lapsed, and `claim` refuses it unless you pass `--take-over`.
- Always run batch claims with `./sr claim ... --skip-conflicts`. Claim only what you will draft soon.

## 6. Submit

```sh
./sr --json submit --dry-run      # fix every blocker
./sr --json submit                # several tasks: submit --all-dirty
```

Then self-review the pull request. Nothing reviews it until you do
([rule](../AGENTS.md#self-review-before-any-review)):

1. `python3 tools/contrib.py self-review <PR>` prints a brief for the current head.
2. Give that brief to a brand-new subagent with clean context and none of your drafting conversation.
   Save its reply to a file.
3. If the reply is `ready`, post it with
   `python3 tools/contrib.py self-review <PR> --post <file> --model <the subagent's model id>`.
   If it is `not-ready`, fix the findings, push, and start again with a new subagent.

A new push to `reconstruction/` or `drafts/` needs a new self-review. The bot, maintainers and
reviewers skip a pull request with a missing, stale or `not-ready` self-review.

A local PASS is not yet a match: the project compares again and reviews. At the start of each later
session run `./sr --json feedback` and push fixes to the same branch.

### What the bot's comment means

The bot keeps one sticky comment on your pull request and edits it for each new head. This table
reads it in your terms. The full table is in the [card](contributor-card.md#verdicts).

| Verdict | Meaning | Whose move | What to do |
|---|---|---|---|
| `matched` | Both hosts matched and one review approved. | none | Nothing. It is merged. |
| `mismatch` | A host compared the function and the bytes differ. | you | `./sr compare`, read the first mismatch and hint, change the source, push. |
| `compile_error` | Nothing was compared: compile error, unresolved include or no symbol bound to the RVA. | you, except a missing target row or symbol binding, which is the project's data | Fix it locally with `./sr compare`. If the binding is the problem, add the hint the comment names or open a `tooling.yml` issue. |
| `unfit` | The function matched alone but a mechanical check on the unit (lint, undeclared adapted body, binding) refused it. | you | Fix the finding the comment names, or keep the function in its own unit. Merge main if the branch is behind. |
| `refused_rules` | The unit breaks R38, R39 or R40 and was refused before any compare. | you | Fix the line the finding names. |
| `review_rejected` | Both hosts matched, but the review did not approve the source. | you | Read the notes under the function, fix the ground they name, push. |
| `held` | The whole pull request is held (a leak finding, or an accepted function regressed). | you, unless the comment says otherwise | Read the message above the table and fix what it names. |
| `needs_review` | A failure on the project's side (toolchain, host, CI hash or a record that could not be written). The function was not judged. | **the project** | Nothing. The bot re-verifies the head. Keep drafting; open a `tooling.yml` issue if it repeats. |
| `debt` | The function already failed before your pull request. | none | Nothing is asked of you. |

Stale, record, regression, companion, conflict and duplicate-RVA notes above the table are
mechanical. A `record` or `stale` note is usually the project's tooling, not your code. A
`conflict` or `duplicate-RVA` note means merge main and drop the duplicate. The card's
[Verdicts](contributor-card.md#verdicts) table says which verdicts can count as a strike; three active
strikes stop automatic intake. `compile_error`, `needs_review` and `debt` never count.

### When the bot is slow or down

First check that your current head has a `ready` self-review; without one the bot skips the PR.
The bot and its second host run on maintainers' machines, so they can be down. You can tell when
the sticky comment on your PR has not changed for well over an hour while new heads wait, and other
PRs show the same. Then:

- Your PR waits and loses nothing. Credit arrives when it merges.
- Do not compare or accept by hand.
- Keep drafting the next batch instead of waiting. Release claims you will not use.
- Mention it once under "Bottlenecks" with your wait time. Do not promise times.

A maintainer's bot assigns itself to the PR it works on. That assignment is the maintainer's review
claim on the PR. It is separate from your function claims and changes nothing for you.

## 7. Keep going, or stop

Keep going by default. Do not wait for verdicts: after you submit, check `feedback` once, then
start the next batch while the project verifies the last one. Stop and report only when:

- you reach the scope they chose, or your budget or usage limit;
- a step needs a decision that section 2 did not cover;
- the same tool step fails three times (open an issue: [how](contributing-agent.md#getting-help)).

Report: functions passed locally, pull request links, functions given back, and bottlenecks, one
line each with a time cost.

## Never

- Never put game files, bytes, listings, disassembly, decompiler output or your local paths in a
  commit, pull request, issue or comment.
- Never download game files from anyone, or handle Steam credentials. Only the person's own copy,
  through Valve's own clients.
- Never claim a match that `compare` did not report, and never weaken a check to get a pass.
- Never touch anything outside `reconstruction/**`, `docs/cookbook-notes/**`, `data/giveups/**` and
  `drafts/**` in a function pull request.
