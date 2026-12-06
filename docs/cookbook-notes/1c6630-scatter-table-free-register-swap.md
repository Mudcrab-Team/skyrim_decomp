# 0x1c6630 scatter-table free (116 functions of one shape)

<!-- tags: wall/register-schedule, construct/loop, construct/destructor, method/diagnostic -->

- Function: 0x1c6630, and 115 more unmatched functions of the same instruction sequence (entry sizes 0x10 to 0x30; the value at +4 or +8)
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 177/177 bytes, every instruction equal except a swap of two callee-saved registers
- Attempts: 14 spellings

## What differed
The function frees a scatter table's entry block: for each of `capacity` slots whose `next` is set it calls a two-argument
per-entry hook (the entry and its value), clears `next`, then gives the block back to the memory manager singleton and
zeroes the counts; when there is no block it only zeroes the counts. The candidate keeps the zero constant in esi and the
slot counter in edi; the target has them the other way round. Size, calls, branches, the EH state and the separate
null path are equal.

What closed everything except the swap:
- `while (count--)` with the counter read once from `capacity` (the target decrements at the top of the loop).
- Passing the block to a small `Free(void*)` helper, so the block pointer is read before the singleton is fetched.
- Separate stores on the two paths, with `entries = nullptr` only on the path that had a block.
- Writing it as a destructor (or a `noexcept` member) gives the -2 UnwindHelp store and the nops after calls.

## Spellings tried that did not help
- Counter declared before or after the entry pointer; signed counter; `do`/`while` under an `if (count)`.
- Indexed loops up to a cached bound, with the hook inline or in an entry member `destroy()`; a `destroy_n` helper.
- A one-member counter class (cookbook rule 71) and a pointer-and-count range struct.
- The free path as an early `if (!entries)` return or an inverted `if`/`else`; the work in a member called by the destructor.

## Spelling that fixed it
None. The best draft is parked privately. Cookbook rule 12 and the 0x150e500 note describe the same tie between a
zero constant and a counter.
