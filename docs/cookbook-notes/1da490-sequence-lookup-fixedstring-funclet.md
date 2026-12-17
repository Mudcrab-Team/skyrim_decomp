# 0x1da490 NiControllerManager::sub_140189B00

<!-- tags: abi/exception, construct/destructor -->

- Function: 0x1da490 NiControllerManager::sub_140189B00
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: other
- Best score: 144/144 (aligned_matching_bytes) after the fix
- Attempts: 1

## What differed

Everything matched except the unwind funclet for the interned name local: in the target the funclet calls a
tiny one-instruction forwarder, which is the implicit destructor of a class derived from the string class,
whereas a plain string local made the funclet call the string destructor directly.

## Spellings tried that did not help

- A plain string local: the funclet called the base destructor directly.

## Spelling that fixed it

Declare the local as an empty class derived from the string class, with only a forwarding constructor, so its
implicit destructor is the forwarder the funclet calls:

```cpp
class SequenceName : public BSFixedString {
public:
    SequenceName(const char* string) : BSFixedString(string) {}
};
// in the function:
SequenceName key(name);
```
