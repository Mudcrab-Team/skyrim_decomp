# 0x2f65b0 TESObjectREFR::Function2f65b0

<!-- tags: wall/register-schedule, construct/destructor -->

- Function: 0x2f65b0 TESObjectREFR::Function2f65b0
- Label: GUESS(low)
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: 321/321 (aligned_matching_bytes) after the fix
- Attempts: 1

## What differed

Cookbook rule 29 again, in a function that tears down the loaded data under a compare-exchange: the saved
registers started at the first home slot in the candidate while the target leaves that slot unused. The two
inlined smart-pointer resets each carry a reference-count release.

## Spellings tried that did not help

- The release written as one expression with the decrement inside the test: the first home slot was used.

## Spelling that fixed it

Name the decremented count in the shared release helper the resets call:

```cpp
void DecRefCount() {
    long count = _InterlockedDecrement(&refCount);
    if (count == 0) {
        DeleteThis();
    }
}
```
