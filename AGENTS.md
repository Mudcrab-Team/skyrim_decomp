# Agent entry point

This repository reconstructs functions of The Elder Scrolls V: Skyrim Special Edition 1.7.104
(the build pinned in `builds/target.json`) as readable C++ that compiles to the same bytes. A
function is done when it is `matched` under the rule in "How a function is accepted" below; everything
else here protects that claim or keeps private inputs private.

**Told "go" (or "start", "contribute", "help out") with no internal role brief?** You are an
external contributor. Read [docs/go.md](docs/go.md) and follow it. It is the one page you must read.
It links the [contributor guide](docs/contributing-agent.md) and the
[contributor card](docs/contributor-card.md) as reference.

**Internal project worker:** also read [docs/internal-agent-workflow.md](docs/internal-agent-workflow.md)
before you operate verifier hosts or publish. Its claims, lane, queue and review-group sections are
superseded; the rest still applies.

**Intake operator:** read the [watcher runbook](docs/watcher.md) and [service setup](docs/pr-bot-service.md).

Everyone reads `LEGAL.md`, `PROVENANCE.md` and `docs/clean-room.md` before research or publication,
and follows `docs/anti-eu-bureaucracy.md`: process exists only where it prevents a false match or a
leak, so when instructions are silent, take the cheapest option that keeps that floor, note it in one
line and continue. Never apply another checkout's (Mudcrab's) build or cache instructions here.

## How a function is accepted

A function PR touches only `reconstruction/**`, `docs/cookbook-notes/**`, `data/giveups/**` and
`drafts/**`. CI runs a scope and leak scan, repository checks, and the `hash` job: a Windows compile
whose function hashes are compared with the published target hashes. That job counts as one of the
two hosts. The bot compares on the other host, reviews once and squash-merges.

A function is `matched` only after a byte match on two hosts and one admitted review
([docs/verification.md](docs/verification.md), [docs/threat-model.md](docs/threat-model.md)).
Green CI alone is not a match. It does not review the source, prove legality or prove gameplay parity.

## Keep private inputs private

- Keep executables, toolchains, databases, raw decompiler output, traces, saves and generated objects
  under `.local/`. Never force-add an ignored path.
- Never put game files, bytes, disassembly, dumps, proprietary symbols or SDKs, leaked code or
  unlicensed copied code in a commit, PR, issue, log, release or CI artifact.
- Do not upload game-derived material to an AI or cloud service without the owner's authorization and
  an assessment of the service terms. A contributor may let their own coding agent read listings
  made from their own copy, under their own account and provider terms. That is their decision;
  ask once.
- Analyze only your own legally obtained inputs. Do not download game binaries from anyone else, or
  PDBs other than the sources below. Do not acquire cracks or add copy-protection removal.
  Fetching your own purchased copy through Steam or SteamCMD is fine.
- If provenance is uncertain, stop that publication and record the question without the suspect content.

**Allowed outside sources.** Terms, pins and limits are in `docs/authorizations.md` (Notes),
`LEGAL.md` and `PROVENANCE.md`. None of them is evidence about the Skyrim binary.

- FNV decompilation `momusdigital/fnv_decomp@2b07cb3e`: label `SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)`. The earlier pin `91e1b6e8` stays valid in merged units.
- FO3 decompilation `momusdigital/f3_decomp@f5bac1b5`: label `SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)`.
- Names that upstream tags as Xbox 360 PDB-derived, and original Havok or Gamebryo SDK material, are not covered by CC0 and stay excluded. The siblings' own reconstructions in their Havok and Gamebryo folders are their contributors' work and may be transplanted like any other sibling code, with the same `SIBLING(...)` label. The x64 ports are in `docs/sibling-x64.md`.
- Anonymous private Fallout 4 sibling: label `SIBLING(fo4-private@1b765c70, author-permission)`, game-code folders only; its middleware folders and mixed generated aggregates are excluded.
- CrashLogger PDB (Nexus 59818): generated output only, in `reconstruction/generated/crashlogger_pdb/`, label `CRASHLOGGER_PDB(59818@<version>)`. Never commit the `.pdb`.
- Sibling symbol files (2013 map, Fallout 4 PDBs, three Xbox 360 FNV PDBs): label `SYMBOLS(<source-id>)`. Never commit the files or any dump.

Leaked or Bethesda debug symbols and other PDBs or maps stay forbidden.

## Self-review before any review

Every PR touching `reconstruction/` needs a self-review. The author starts a brand-new subagent
with clean context and none of the drafting conversation using [the brief](docs/self-review.md).
`python3 tools/contrib.py self-review N` prints the brief. `--post FILE --model ID` posts the separate
v2 comment with a visible author disclosure, the subagent’s own model ID and per-check results.
The model ID can come from the result file alone.

The PR bot, Reviewer subagents, maintainers, operators, their agents and manual reviewers all
wait for a `ready` self-review for the current head. An older result counts only if every later
commit stayed outside `reconstruction/` and `drafts/`. If the result is missing, stale or
`not-ready`, point the author to the command once and move on. Internal drafting agents follow
the same rule before requesting review. Tooling- and docs-only PRs are exempt. Self-review is an
author-run filter. Acceptance still requires a two-host byte match plus one admitted review.

## Be precise about evidence

- `builds/target.json` pins the target. Do not invent a version, checksum, compiler, address, test
  result, cost or completion denominator.
- Address identity is `(build id, RVA)`. Do not move an address between versions without proof.
- Every finding names sources, revisions, exposure, method, limits and confidence. Label inferred names as guesses.
- Byte match, semantic equivalence, inferred behaviour and layout-size agreement are different claims.
- Progress comes only from `data/progress.json`. Totals are derived. Unknown scope means no percentage.
  The objdiff report may show exact matched bytes only as a lower-bound percentage of the pinned
  `.text` size ([denominator](docs/authorizations.md#objdiff-code-section-denominator)).
- A byte match is not yet readable source. [docs/code-rules.md](docs/code-rules.md) holds the code
  rules. Intake refuses three of them: R38 (codegen steering), R39 (decompiler leftovers) and R40
  (model, tool or path names in comments). The other rules are reported as findings and change no
  gate. `python3 tools/check_code_rules.py --list <files>` lists them.

## Report bottlenecks and suspicious behaviour

Every agent and subagent reports each slow step, repeated failure, wasted work or odd tool output as
one line with an estimated time cost. Do not work around it quietly. A lead puts this request in every
subagent brief and reads these lines first. If one step costs more than about 5 minutes per function,
stop the batch and get it fixed. Contributors list them under "Bottlenecks" in the PR description, or
file a `tooling.yml` issue ([how](docs/contributing-agent.md#getting-help)). Name the tool and step, never game bytes.

## Ship bulk work in one go

Ship bulk work as one commit and one PR. Split only for a named hard limit: the 1 MiB per-file cap,
the 2000-function cap per reconstruction PR, or a GitHub size limit. Name the limit in the PR.
"Test the first chunk" and staged rollouts are not reasons.
