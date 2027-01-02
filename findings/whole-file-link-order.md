# Finding: one original source file links into place, with two flags the function recipes lack

Status: OBSERVED (one whole file; order statistics over the image); the flags for the whole program are INFERRED
Author / human operator: awarebayes
AI assistance / model: Claude Code (claude-opus-5-6), run locally
Date (UTC): 2026-12-27
Target build id / image SHA-256: `sse-steam-1-7-104`, hash in `builds/target.json`
Function RVA / size (if applicable): 0x3289d0 to 0x329069, 27 functions
Source exposure: mixed (binary-analysis of the pinned image, merged units, linker-map object grouping)
Sources and immutable revisions / licenses: merged units at `e4cdf27814`; cl and link 19.16.27054 per
`tools/verifier/pinned.sha256`; object-file grouping `SYMBOLS(tesv-2013-map)`
Name provenance: as labelled in the merged units
Confidence: high for this file; medium that the same flags hold for the game's own code in general

## Question and method

A function match says nothing about where the linker puts the function. Do our matched functions, put
back into one source file, compile and link into the layout the retail image has?

`BGSReverbParameters` was chosen because every function between its first and last one is matched. The 27
bodies, spread over 17 units, were joined into one source file with one set of class
declarations, compiled with the main recipe, and linked with the pinned `link.exe` after a second object that
supplies the shared inline functions first, as any earlier object of the game would. The linked region was compared
with the pinned image at relative addresses. Fields the linker fills in were skipped, because the rest of the
program is absent.

## Observations

- With the recipe flags (`/O2 /Gy ...`) the compiler emits the functions sorted by decorated name. Only the
  anchor function was at its retail relative address (1 of 27).
- With `/Gy- /Zc:inline` added, the order is the retail order. All 27 functions are at the retail relative
  address, and 0 of the 1,497 compared bytes of the 1,689-byte region differ, padding included. 48 address
  fields were skipped. Changing one constant in the source as a negative control made 245 bytes differ.
- The four vtables, their type information and the factory's string have the retail spacing. Every vtable slot that
  points into this file points at the right function.
- With `/Gy-`, functions that are not inline come out in the order the class declares them, not the order they are
  defined in. Retail order is therefore evidence of declaration order: here the parameter structure
  is declared after `Load`.
- `ReadStruct` is inlined in `Load`, yet retail keeps a copy. That is reproduced only when the template member
  is defined outside its class.
- Over the whole image, 2,323 of 4,450 neighbouring pairs of named methods of one class are in alphabetical order (52%, chance
  level). Each 2 MB range with over 200 pairs lies between 42% and 68%, so none is sorted by name.
- 160 merged units with several neighbouring functions, compiled both ways: no function's code changed (4,867
  compared, relocated fields masked; 3 were not emitted). Over 499 such units, of which those 160 were compiled, pairs with real names on
  both sides are in retail order in 323 of 497 cases with the recipe flags and 457 of 493 with the new ones.

## Interpretation and alternatives

The function recipes are right for matching functions and need no change: `/Gy` keeps each function in its own
section, which the comparator relies on. A build of whole files needs `/Gy- /Zc:inline`. Other flags with the same
effect on order are not excluded. The remaining 36 wrong pairs are consistent with guessed declaration order in our headers, which was
not checked pair by pair.

What stands between the matched functions and a linked image is grouping, not code generation: units must be
joined into the original files, on one shared declaration of each class, in the original declaration and object order.

## Negative results and limitations

- One file of one class, compiled by the main compiler. Havok and the other library objects were not tried.
- Skipped address fields are not checked here; the in-place relink (`docs/exelink.md`) checks them per function.
- Static initialisers of this file, object order across files, `.data` and `.pdata` were not compared.
- The joined source was a private experiment and is not in the repository.

## Reproduction and sanitized evidence

Private scripts and outputs are kept in the operator's ignored research archive. No bytes, listing or map excerpt is
published here.

## Reviewer and outcome

Not reviewed. No function's status changes because of this finding.
