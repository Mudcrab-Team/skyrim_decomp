# 0x2ebb20 TESObjectREFR::Function2ebb20

<!-- tags: wall/register-schedule, construct/destructor, abi/calling-convention -->

- Function: 0x2ebb20 TESObjectREFR::Function2ebb20
- Label: STANDIN GUESS(low)
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: 312/312 (aligned_matching_bytes) after the fix
- Attempts: 4

## What differed

The prologue saved callee-saved registers into the first home slot where the target skips it (rule 29), the
smart-pointer assignment read the old pointer after the new one, and an unused bool parameter on the draft
changed the argument registers.

## Spellings tried that did not help

- Releasing with the decrement tested in one expression: the first home slot was used.
- An assignment operator that loads the old pointer after testing the new one: load order differed.

## Spelling that fixed it

Apply rule 29 (name the decremented count), read the old pointer first in the assignment, and drop the unused
parameter:

```cpp
void DecRefCount() { const long count = _InterlockedDecrement(&refCount); if (count == 0) DeleteThis(); }
NiPointer& operator=(T* rhs) {
    T* const old = _ptr;
    if (old != rhs) { if (rhs) rhs->IncRefCount(); _ptr = rhs; if (old) old->DecRefCount(); }
    return *this;
}
```
