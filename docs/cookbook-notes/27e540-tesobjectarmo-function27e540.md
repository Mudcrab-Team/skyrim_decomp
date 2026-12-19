# 0x27e540 TESObjectARMO::Function27e540

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0x27e540 TESObjectARMO::Function27e540
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 217/217 (aligned_matching_bytes)
- Attempts: 1

## What differed

A copy loop appending each element of one array to another. Two separate helper boundaries decided the bytes. Reading the source element through a subscript that casts the raw storage pointer itself made the compiler form the element address before the append call and align the loop head; routing the subscript through a `data()` accessor kept only the storage pointer across the call and dropped the alignment padding. Inside the append, a plain `data()[index] = a_value` loaded the value before forming the slot address and copied the index before the functor destruction; the slot-first order comes from a construct-items helper that forms an item pointer and placement-news into it.

## Spellings tried that did not help

- Subscript as `static_cast<const T*>(_data)[i]`, and a `std::size_t` subscript: element address formed before the call, loop head padded.
- A while loop in place of the for loop: no change.
- `data()[index] = a_value;`, `T* const slot = data() + index; *slot = a_value;` and `new (data() + index) T(a_value);` directly in the append: value loaded before the slot address.

## Spelling that fixed it

```cpp
T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }
// in push_back, after AddUninitialized returned a valid index:
ConstructItems<const T&>(index, 1, a_value);
// ConstructItems forms the item pointer, then constructs into it:
T* item = data() + a_start;
new (item) T(a_arg);
```
