# 0xf17880 NiTriShapeData::Functionf17880

<!-- tags: wall/register-schedule -->

- Function: 0xf17880 NiTriShapeData::Functionf17880
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 50/50 (aligned_matching_bytes)
- Attempts: 1

## What differed

Earlier drafts read the three indices of one triangle with the table pointer in the lower scratch register and the second
index overwriting the first. The target keeps the first index live, puts the second in a fresh register and the table in a
higher scratch register: all three indices exist before the table pointer is read.

## Spellings tried that did not help

- `indices[index++]` three times on a member or a local copy of the table.
- Explicit `+ 1` and `+ 2` offsets from one base index.
- The table copied to a local first, then the indices computed.

## Spelling that fixed it

Name the three indices first, then copy the table pointer, then read:

```cpp
std::uint32_t firstIndex = 3 * triangle;
std::uint32_t secondIndex = firstIndex + 1;
std::uint32_t thirdIndex = secondIndex + 1;
const std::uint16_t* indices = triList;
*first = indices[firstIndex];
*second = indices[secondIndex];
*third = indices[thirdIndex];
```
