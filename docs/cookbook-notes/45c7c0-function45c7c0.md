# 0x45c7c0 Function45c7c0

<!-- tags: method/diagnostic, wall/register-schedule -->

- Function: 0x45c7c0 Function45c7c0 (looks a global key up in an in-place hash table and deletes what the value hands out)
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 141/141 bytes aligned; the slot pointer and the entry array in other volatile registers
- Attempts: 6, then about 20 more spellings in one sweep (2026-12-04)

## What differed

The draft keeps the entry array in one register and the found entry in another; the target swaps them, so the
entry ends up in the register that later carries the value as `this`. The global key is read twice in the
target (before the hash call and before the loop), which the draft already does.

## Spellings tried that did not help

- The lookup as the matched TESNPC overlay loop (local entry array, local index, do-while): same residue.
- The lookup in an inline `Find` returning the value or the entry, with the key by value or by const reference:
  the delete then becomes a tail call and the function grows.
- Reading the entry array through the table at each use; the key comparison and the index operands swapped.
- An unused argument (as for 0x45ed50): worse.
- An inline search helper returning the entry or null (key by value or by reference, hash before or after the entry check, one `return`): the function grows to 146-154 bytes.
- The key test as a `while` or `for (;;)` loop with the found case after the loop (worse); a found-entry local or a `bool` flag; the value read into a local inside the loop.
- A local permutation search (`permute.py mutate` stacking one to three rules, scored by the local compare): 200 candidates, 10 distinct objects, none above 95. The only other state at 95 swaps the key comparison and adds an `else`.

## Spelling that fixed it

none
