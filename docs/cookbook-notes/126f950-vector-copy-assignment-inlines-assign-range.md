# 0x126f950 vector::operator=

<!-- tags: wall/inlining, construct/vector, method/diagnostic -->

- Function: 0x126f950 vector::operator=
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 387/387 (aligned_matching_bytes)
- Attempts: 13

## What differed

The target is the copy assignment of `std::vector` with an allocator class of its own. In the target the whole body of
`_Assign_range` stands in `operator=` and only `_Buy` is a call. An explicit instantiation of `operator=` alone gave the
reverse: `_Buy` was inlined into `_Assign_range`, which then became too large and stayed a call.

The compiler inlines a member with one caller in the unit much more eagerly than one with several. So the callers that a
unit instantiates decide what stays a call one level further up. Four more functions of this batch had the same cause:

- 0x13f7f70 and 0x1410180 (`_Emplace_reallocate` for a copied element): `_Change_array` stays a call only when the unit
  also instantiates the form for a moved element.
- 0x1405470 (a method that appends a new element to a vector with in-place room): the helper that moves the elements to
  the heap was inlined only after the element's destructor and move constructor were declared without a body.

## Spellings tried that did not help

- A wrapper class around the vector, with `=`, with `assign`, and with a member that returns the vector.
- An allocator without `construct` and `destroy`, and one without the check for null in `deallocate`.
- Three assignments between three vectors in one ordinary function.
- An explicit instantiation of `_Buy` next to `operator=`: it adds a definition, not a caller.

## Spelling that fixed it

```cpp
template Vector::vector(const Vector&);
template Vector& Vector::operator=(const Vector&);
```

The copy constructor is a second caller of `_Buy`. With it `_Buy` stays a call, `_Assign_range` becomes small enough, and
the assignment matches.
