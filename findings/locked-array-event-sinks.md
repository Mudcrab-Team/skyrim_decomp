# Finding: locked event-sink Add/Remove without a noinline append

Status: HYPOTHESIS (one-host local comparator evidence; second-host comparison and family review pending)
Author / human operator: Taylor Turner
AI assistance / model: Claude Opus 5.5 (`claude-opus-5-5`)
Date (UTC): 2026-12-10
Target build id / image SHA-256: `sse-steam-1-7-104` / `846efccf0c1374d71f892907f46549560f2fcb0a75cb87a3eed438baa0f1402f`
Function RVA / size (if applicable): 95 Add members (373 bytes each) and 86 Remove members (386 bytes each), the F063 and F068 populations in `data/progress.json`
Source exposure: mixed (binary-analysis, community-headers)
Sources and immutable revisions / licenses: CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a (MIT), as already cited in the units
Name provenance: GUESS
Confidence: medium (compiled code); low (names and ownership)

## Question and method

On 2026-11-15 the F063 and F068 approvals were revoked (`findings/ghidra-import.md`, "F063
source-approval revocation" and "F068 source-approval revocation"). The reason: every unit kept a
`__declspec(noinline)` append (`Push`) whose only stated purpose was to keep the call boundary.

Question: is there a source shape without a match-forcing construct that still compiles to the
same Add and Remove bytes? Method: edit the units on `main`, compile with the pinned recipe
(`msvc-19.16.27054-o2`) and run `./sr compare` on this Mac under Wine.

## Observations

1. Declaration only (`void Push(const T&);`, the shape suggested first): Add fails, 389 against
   373 bytes. The `sink` argument's address goes to an unknown callee, so MSVC keeps `sink` in its
   stack home slot and reloads it after each call. With the body visible, MSVC keeps it in a
   register. The target needs the visible body.
2. Visible `void` body without `noinline`, in or out of the class: MSVC inlines it (Add 450 bytes).
3. The append is matched on its own at 0x1eee70 (`reconstruction/leaves/BSTArrayPush_01.cpp`).
   That body returns the reserved index and copies the element through a range loop helper. With
   that body, visible and without `noinline`, Add passes. MSVC does not inline the larger body at
   two call sites.
4. Remove has one append call. With the same body in a unit that holds only Remove, MSVC inlines it
   (415 against 386 bytes). With Add and Remove of the same instantiation in one unit (three call
   sites), Remove passes too.
5. Every Remove member calls the same append function as exactly one Add member (86 pairs). Nine
   Add members have no Remove member. In every pair, Remove has the higher address.

## Interpretation and alternatives

The new shape:

- `Push` is an ordinary in-class member with the body of the separately matched append: it
  returns the index and copies through `CopyRange`. There is no `noinline`, no attribute and no
  declaration-only stand-in.
- One unit per event-source instantiation holds both `Add` and `Remove`. The shared append callee
  and the address order suggest that the original instantiated both members together. That is the
  normal result of a class template whose register and unregister members are both used.

Whether MSVC inlines `Push` now depends on its own heuristics (body size and call count), not on an
annotation. The shared append and the address order are inference, not proof, of one original
translation unit. MSVC folds COMDAT copies across objects, so a shared callee is possible from
separate objects too.

## Reproduction and sanitized evidence

Units: `reconstruction/unmapped/buffers/LockedSource_F063_<add rva>.{h,cpp}` and
`LockedArray_<add rva>.h`. The pair units name both RVAs in their marker lines. After the hex
suffixes are replaced, the 86 pair units are byte-identical, and so are the 9 single units and
the 95 array headers.

```sh
./sr --json start 0x<add> 0x<remove> --no-branch --class LockedSource_F063_<add> \
    --unit reconstruction/unmapped/buffers/LockedSource_F063_<add>.cpp </dev/null
./sr --json compare contrib-lockedsource-f063-<add> --no-retry </dev/null
```

Local result: see the pull request that adds this note (per-family pass counts).

## Negative results and limitations

- One host only (this Mac, Wine). The pull request's Windows compile and the bot's comparison
  supply the second host.
- `tools/locked_array_template_v1.py` and `tools/locked_array_population.py` still emit the revoked
  shape and the old per-RVA layout. They also predate the subsystem move (#260) and the SPDX header
  form, so they do not reproduce `main` today. The units here were transformed from `main`
  mechanically. A generator update is a separate tooling change.
- The class keeps the `F063` tag in its name although it now also holds Remove. All names stay
  `GUESS(low) STANDIN`. The specialization, the event type and the original helper names are unknown.

## Reviewer and outcome

Pending. The family needs the review that `docs/verification.md` ("Families") describes: the
exemplar pair (0x1ef250 Add, 0x1ef430 Remove) and the first 20 members by RVA, then a seeded random
sample of the rest.
