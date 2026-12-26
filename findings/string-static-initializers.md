# Finding: initialisers of global strings that start without text

Status: OBSERVED local comparator results on one Windows contributor host; the second host and the review are pending.
Author / human operator: unwit1
AI assistance / model: claude-opus-5-6
Date (UTC): 2026-12-22
Target build id / image SHA-256: `sse-steam-1-7-104` (image hash pinned in `builds/target.json`)
Function RVA / size (if applicable): 76 helpers, listed below
Source exposure: mixed (the pinned image listing; CrashLogger PDB names)
Sources and immutable revisions / licenses: merged units; no outside text is copied
Name provenance: CRASHLOGGER_PDB(59818@2026.10.24) for the type names; GUESS(low) for the names of the globals
Confidence: high for the types and the null argument; none for the global names

## Family

76 small start-up functions (`0x81ab0` to `0xe5310`) with no exception frame. Each one constructs one global from a zero argument and registers the global's teardown to run at exit.

| Constructed type | Members | Constructor | Teardown units |
| --- | ---: | --- | --- |
| Pooled string (`BSFixedString`) | 74 | `0xeb0f90`, called with a null text | all 74 are on main |
| Timer (`BSTimer`) | 2 (`0xc2860`, `0xe4000`) | `0xce8350`, called with a start time of zero | not on main when this was written |

## Why it matches

- The compiler writes these functions; the source is one line, the definition of the global. `BSFixedString name(nullptr);` selects the constructor from text, which is called out of line.
- `BSFixedString name;` is not the same. The shared header gives the class an inline empty constructor, so the compiler stores the null directly and makes no call. The call in the image is evidence for the null argument.
- The unit for an initialiser includes the header of the merged teardown unit of the same global, so the global keeps one name and one declaration. The `// CI hash:` line names the helper `??__E<global>@@YAXXZ`.
- Two globals of the family are timers, although the instructions have the same form. The constructor address separates the two types.

## Evidence that the globals exist

Every global has uses outside its initialiser and teardown. Most strings are returned by address from a small merged getter, and many are given their text in the merged registration functions of `leaves/StaticRegSingleton1` and `leaves/StaticRegSingleton2` (for example the global of `0x82100`, in `0x45c6e0`). Each unit lists some of its uses.

## Pitfalls

- Do not declare a second global for an address that a merged teardown unit names.
- The merged teardown units define the same globals with the empty constructor. That is enough for the teardown, but the definition with the null argument is the one the initialiser shows. A later cleanup can move both helpers of a global into one unit.
- Sort a family by constructor address before stamping it: equal instructions do not mean equal types.

## Limitations

The owners and original names of the strings are unknown; the names are placeholders. The project's comparator reported a pass for 75 of the 76 on one host; `0xe5310` was not compared yet. Method: static analysis of the pinned image, merged units and CrashLogger PDB names (`CRASHLOGGER_PDB(59818@2026.10.24)`).

## Reviewer and outcome

Pending.
