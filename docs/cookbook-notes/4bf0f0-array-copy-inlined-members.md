# 0x4bf0f0 BSTArray::CopyTo

<!-- tags: method/diagnostic -->

- Function: 0x4bf0f0 BSTArray::CopyTo
- Label: SYMBOLS(tesv-2013-map)
- Outcome: fixed
- Cause: inlining
- Best score: 787/787 (aligned_matching_bytes)
- Attempts: 1

## What differed

The engine's array members call each other: `CopyTo` calls `SetSize`, `Reserve` and `Add`, and those call `ConstructItems` and
`DestructItems`. Most of the calls are expanded in place, and a small change in one member changes which ones are. With the right
calls, a few local variables still decided which value stays in which register.

## Spellings tried that did not help

- `items[i]` in the construct and destroy loops instead of a pointer that moves forward.
- A local `count` before the first comparison in `CopyTo`.
- Two direct calls of `ConstructItems` in `SetSize`. The original has the loop for grown storage as a call and the loop for present
  storage in place. This needs a small helper around the second call.
- `return Iterator(nullptr)` at the end of `Remove`. `return End()` is right, but only a caller such as 0x309920 shows it.

## Spelling that fixed it

```cpp
// The loops of ConstructItems and DestructItems.
T* item = QItems() + a_start;
for (std::uint32_t i = 0; i < a_count; ++i) {
    new (item) T;
    ++item;
}

// SetSize calls this when there is room, and ConstructItems itself after it got more storage.
void Grow(std::uint32_t a_size) { ConstructItems(this->QSize(), a_size - this->QSize()); }
```

Related: `reconstruction/bscore/BSTArray_ce0a20.h` has all members. Before you change them for a new instance, check these element facts:

- A member with one call in the unit is expanded in place; with a second caller it stays a function. Ten copies whose `Add` is a call (such as
  0x17a090) and four whose `SetSize` is one (such as 0x4f8520) need a second real caller in their unit.
- The way an element copies shows its class. Copies in blocks of 16 bytes mean a generated copy constructor; copies of one member at a
  time mean a written one.
- A counted pointer that is stored twice in its copy constructor is a different class from one that is stored once.
- The element size is the last number passed to the growth function. Check it before you tune the members.
