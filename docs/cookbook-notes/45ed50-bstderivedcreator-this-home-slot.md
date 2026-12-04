# 0x45ed50 BSTDerivedCreator<BGSProcedureAcquire, IProcedure>::Create

<!-- tags: abi/calling-convention, wall/register-schedule -->

- Function: 0x45ed50 BSTDerivedCreator<BGSProcedureAcquire, IProcedure>::Create (and its 30 procedure siblings)
- Label: EXE_RTTI class names; the creator template as in matched 0x7db450
- Outcome: fixed
- Cause: calling-convention
- Best score: 113/113 from 112/113
- Attempts: 3

## What differed

Written as a free function returning `new Procedure`, the only difference was where the new pointer is kept for
the cleanup funclet: the target uses the second incoming home slot, the draft the first.

## Spellings tried that did not help

none

## Spelling that fixed it

An unused first argument moved the slot, which pointed at a hidden `this`. The function is slot 1 of the creator's
vftable (found through the image's run-time type information), so it is the template's `Create() const`
member, instantiated explicitly for each procedure: `virtual I* Create() const { return new T; }`.
