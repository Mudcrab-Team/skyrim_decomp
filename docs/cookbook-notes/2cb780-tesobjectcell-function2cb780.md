# 0x2cb780 TESObjectCELL::Function2cb780

<!-- tags: wall/control-flow, construct/loop -->

- Function: 0x2cb780 TESObjectCELL::Function2cb780
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 229/229 (aligned_matching_bytes)
- Attempts: 2

## What differed

Two inlined container clears. In the hash table clear, the target has one epilogue: every path sets a single count register and joins a shared tail that stores it to both counters. Reading the member twice in the tail let the compiler duplicate the tail per path and merge the constant zero stores into one wider store. In the array clear, the zero register was set before the first load of the element pointer instead of after it.

## Spellings tried that did not help

- `freeCount = slotCount; goodCount = slotCount;` after the if and else: tail duplicated per path.
- `goodCount = freeCount = slotCount;`: same duplication.
- An end pointer loop over the entries: still a duplicated zero path.
- `if (items) { ... }` testing the member directly: zero register set before the pointer load.

## Spelling that fixed it

```cpp
// hash table clear: name the count once after the branch
const std::uint32_t count = slotCount;
freeCount = count;
goodCount = count;

// array clear: copy the element pointer into a local before testing it
NiPointer<NiRefObject>* const item = items;
if (item) { ... }
```
