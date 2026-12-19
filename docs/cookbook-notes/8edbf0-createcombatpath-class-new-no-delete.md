# 0x8edbf0 TESObjectREFR::CreateCombatPath8edbf0

<!-- tags: abi/exception, construct/allocation, construct/constructor -->

- Function: 0x8edbf0 TESObjectREFR::CreateCombatPath8edbf0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 198/198 (aligned_matching_bytes) after the fix
- Attempts: 1

## What differed

The unwind path for a constructor that throws after the allocation differed: the candidate's unwind entry
crossed the function boundary and called the class delete, while the target's funclet calls the global sized
delete. The same fix closed 0x2e8cc0 (whose extra-data type argument also had to be 32-bit).

## Spellings tried that did not help

- A class operator new paired with a class operator delete: the funclet called the class delete.

## Spelling that fixed it

Give the class an operator new and no operator delete, so the compiler pairs the class new with the global
sized delete in the unwind funclet:

```cpp
class CombatPath {
public:
    static void* operator new(std::size_t size);   // the engine allocator
    // no operator delete declared
};
CombatPath* path = new CombatPath(ref, request);
```
