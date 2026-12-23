# Skyrim SE Decompilation

A matching decompilation of The Elder Scrolls V: Skyrim Special Edition (Steam, 1.7.104): C++ source that the
original Microsoft compiler turns into exactly the bytes of the game.

The goal is a byte match of the whole executable. That covers the game's own code and the libraries built into it,
such as Havok and Scaleform. The repository holds the source, the tools that check it and the project's research. It
has no game files and nothing you can play.

<a href="https://discord.gg/tbXD8gwgjJ"><img src="docs/discord-banner.svg" alt="Join our Discord" width="100%"></a>

## Progress

![Reconstruction progress: functions and bytes matched, still to do and matched today](docs/summary.svg)

Tiny jump stubs and exception-handling pieces are not counted. The [class overview](docs/class-overview.md) shows
progress by kind of code and class by class; the [report site](https://mudcrab-team.github.io/skyrim_decomp/) has
everything else.

### Daily progress

![Daily progress: bytes and functions matched so far, and new bytes per day](docs/progress-trend.svg)

Days are UTC. The [report site](https://mudcrab-team.github.io/skyrim_decomp/index.html#daily) has a day by day
table of everything accepted, and which models and tools wrote it.

### Leaderboard

[![Contributor leaderboard: everyone by matched bytes](docs/leaderboard.svg)](https://mudcrab-team.github.io/skyrim_decomp/leaderboard.html)

## Contribute

You need git, Python 3.11 or newer, a GitHub account and your own copy of Skyrim Special Edition 1.7.104.0 from
Steam. Setup installs the rest on Windows, macOS or Linux, and asks you to accept Microsoft's licence for the
compiler. Linux is untested so far; the [platform record](docs/contributor-platforms.md) has test results and disk use.

### With a coding agent

Most of the work here is done by coding agents (Claude Code, Codex, Gemini CLI and others). Give yours one line:

```text
Read https://mudcrab-team.github.io/skyrim_decomp/agents.md and go.
```

Inside a clone of this repository, just say **go**. The agent asks you once for the decisions that are yours, then
sets up, claims functions, matches them and opens pull requests. It follows [docs/go.md](docs/go.md).
To match a function, the agent reads listings made from your copy of the game, which sends parts of them to your AI
provider. It asks you about this first.

### By hand

```sh
git clone https://github.com/Mudcrab-Team/skyrim_decomp.git
cd skyrim_decomp
./sr go                # set up, pick a small function, claim it, create its source file
./sr compare           # compile and compare locally; repeat until PASS
./sr submit            # open the pull request (source and a sanitized summary only)
./sr self-review <PR>  # print the brief for the required self-review
./sr self-review <PR> --post review.md --model <model>  # post its result
```

The pull request stays a draft, and the bot skips it, until a `ready` self-review is posted.

On Windows, use `.\sr.cmd` in place of `./sr`. [CONTRIBUTING.md](CONTRIBUTING.md) explains each step.

- **Claim first.** `./sr go` and `./sr claim` open an issue that reserves your functions. The bot does not review a
  pull request without one. For several functions, the claim must be at least 15 minutes older than the pull request.
  A claim lapses after 24 hours without activity; an open pull request keeps its functions reserved.
- **Work in families.** After your first function, claim and submit related functions together, up to 2,000 in one
  pull request.
- **Self-review.** Every pull request with reconstructed code needs one, made by a fresh AI agent that did not write
  the code. [docs/self-review.md](docs/self-review.md) is the brief.
- **Fixes to tools and docs** are welcome as separate pull requests and need no claim.

If cloning stalls, try `git -c http.version=HTTP/1.1 clone https://github.com/Mudcrab-Team/skyrim_decomp.git`.
Ask questions in [Discussions](https://github.com/Mudcrab-Team/skyrim_decomp/discussions/categories/q-a) and report
bugs as [issues](https://github.com/Mudcrab-Team/skyrim_decomp/issues).

## How a function is accepted

1. Your pull request is compiled on a GitHub Windows runner, and the result is checked against published hashes of
   the game's functions. If a function has no published hash yet, the bot publishes it first.
2. A second machine compiles it again and compares it with the game itself.
3. An AI reviewer checks that the source is plausible and says where its names and code came from.
4. The bot merges what passed, records it as matched and credits you. Anything that failed is explained on the pull
   request.

No person reviews individual functions. A wrong function cannot pass as a match by looking right, because the compiled
bytes have to agree on two machines. The full rule is in [docs/verification.md](docs/verification.md), and its known
weak points are in the [threat model](docs/threat-model.md).

## Questions

**Is the code readable?**
Not all of it. Matching bytes show that the source compiles to the same code, not that it is good source, and many names are still
placeholders or marked as guesses. The plan is to match first, then add tests, then have people who know the code
refactor it with those tests in place. [docs/code-rules.md](docs/code-rules.md) describes the target.

**What is it for?**
Libraries such as [CommonLibSSE-NG](https://github.com/CharmedBaryon/CommonLibSSE-NG) tell modders where the game's
functions are and how its classes are laid out. Source code shows what the functions do. That helps with fixing bugs,
writing mods that replace engine code and, later, larger work such as a new renderer.

**Can I build the game from it?**
No. [exelink](docs/exelink.md) puts the matched functions back into a copy of your own executable and checks that
the result is identical. It is a local test, not a way to get the game.

**Has this been done before?**
The [Fallout: New Vegas](https://www.fnvdecomp.com/) and [Fallout 3](https://f3decomp.com/) decompilations use the
same approach on older versions of this engine.

## Documentation

| Topic | Where |
|---|---|
| Contributing | [Contribution guide](CONTRIBUTING.md), [agent route](docs/go.md), [agent guide](docs/contributing-agent.md), [short card](docs/contributor-card.md), [lessons from earlier contributors](docs/contributor-playbook.md) |
| Getting a function to match | [Matching cookbook](docs/matching-cookbook.md) |
| Reconstructed source | [Index](reconstruction/INDEX.md), [layout](reconstruction/README.md) |
| Larger goals | [Rendering](docs/milestones/rendering.md), [DevTools](docs/milestones/devtools.md), [history](docs/milestones.md) |
| Running the project | [PR bot](docs/pr-bot-service.md), [internal workflow](docs/internal-agent-workflow.md) |

## Related projects

Units may reuse names or code from these projects. Each unit that does is labelled with its source and licence.
None of them is evidence about Skyrim's own executable; only the byte comparison is.

- [fnv_decomp](https://github.com/momusdigital/fnv_decomp), [f3_decomp](https://github.com/momusdigital/f3_decomp) and
  [f4_decomp](https://github.com/momusdigital/f4_decomp): decompilations of Fallout: New Vegas, Fallout 3 and
  Fallout 4.
- [CommonLibSSE-NG](https://github.com/CharmedBaryon/CommonLibSSE-NG) and
  [CommonLibSSE](https://github.com/powerof3/CommonLibSSE): community declarations of Skyrim's classes.
- [CrashLoggerSSE](https://github.com/alandtse/CrashLoggerSSE): community names and layouts.

## Legal

Independent fan research, not affiliated with Bethesda or its affiliates. Trademarks belong to their owners.

- Use your own legally obtained copy of the game.
- Never commit or publish game files, game-derived bytes, disassembly, decompiler output, assets, dumps, saves, or
  proprietary SDKs or symbols.
- Do not submit leaked or unlawfully obtained material. The project provides no copy-protection removal tools.
- Contributors must comply with applicable law and agreements.

Reconstructions, docs and research are dedicated under CC0 1.0, and the infrastructure is under MIT. Some units keep a
third-party licence, and some use a private source with its author's permission and are not CC0; see
[LICENSE](LICENSE). See also [LEGAL.md](LEGAL.md),
[PROVENANCE.md](PROVENANCE.md) and the [clean-room boundary](docs/clean-room.md).
