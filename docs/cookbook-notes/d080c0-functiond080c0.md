# 0xd080c0 Arrayd080c0::Reserve

<!-- tags: method/diagnostic, wall/register-schedule -->

- Function: 0xd080c0 Arrayd080c0::Reserve
- Label: GUESS(low)
- Outcome: unsolved
- Cause: prologue-epilogue
- Best score: 154/154 bytes aligned, one stack displacement different
- Attempts: 8

## What differed

The instruction stream is identical. The one local whose address is taken (the allocation info passed to the
heap's allocate slot) lives one incoming home slot higher in the target: the fourth argument's slot instead of
the third. The same one-slot shift closed 0x45ed50 once its unused `this` argument was added (it is a virtual
member), so the target probably has one more argument or an inlined callee with a by-value argument that
reserves the third slot.

## Spellings tried that did not help

- The info as a braced local, as a default-constructed local with the field assigned, and as a temporary passed by reference.
- An unused fourth parameter on the member.
- The allocation in an inline allocator helper, with and without the unused heap-owner argument, and through a second
  inline level taking the info by reference.
- The capacity rounded in place, and rounded through a helper taking it by reference.

## Spelling that fixed it

none
