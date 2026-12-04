# 0x45c7c0 Function45c7c0

<!-- tags: method/diagnostic, wall/register-schedule -->

- Function: 0x45c7c0 Function45c7c0 (looks a global key up in an in-place hash table and deletes what the value hands out)
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 141/141 bytes aligned; the slot pointer and the entry array in other volatile registers
- Attempts: 6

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

## Spelling that fixed it

none
