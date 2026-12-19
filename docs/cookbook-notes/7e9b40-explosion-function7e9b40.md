# 0x7e9b40 Explosion::Function7e9b40

<!-- tags: method/diagnostic -->

- Function: 0x7e9b40 Explosion::Function7e9b40
- Label: none
- Outcome: unsolved
- Cause: branch-layout
- Best score: 84/86 (aligned_matching_bytes)
- Attempts: 1

## What differed

A Havok-style array destructor for 16-byte elements: zero the size and, unless the array
does not own its storage, free it through the container allocator's virtual buffer free. Then
clear the data pointer and mark the array as not owning. The target has one exit: the not-owning
branch jumps to the two reset stores after the free call. The pinned compiler always duplicates
that two-store return tail into both branches when the function is compiled on its own, so the
candidate is 20 bytes longer. The same body shared its tail inside a deleting destructor, where code
follows it. A tail of three stores is not duplicated either.

## Spellings tried that did not help

- The plain Havok shape: `if ((capacityAndFlags & kDontDeallocate) == 0) BufFree(...);` then the two resets (84 of 86 bytes, one compare).
- The same through an inline clear-and-deallocate helper taking the allocator by reference, and through a base class with an empty inline destructor.
- The allocator reached through a reference accessor, a base pointer local or a reference cast. All keep the virtual call (lesson 38), and all duplicate the tail.
- A scope guard doing the resets, at function scope or with an early return for borrowed storage.
- A destruct loop over elements with an empty user destructor before the size store, `noexcept(false)`, a byte-size multiply in `int` or `size_t`, and redundant or dead extra stores in the tail (removed before the duplication decision, or kept as real stores).

## Spelling that fixed it

none
