# 0x3202f0 BGSListForm::Function3202f0

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0x3202f0 BGSListForm::Function3202f0
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 144/144 (aligned_matching_bytes)
- Attempts: 2

## What differed

A loop over a pointer array with a `result && it != end()` condition. With a plain iterator class the body, the flag bits for the conditional end temporary and the loop all matched, but the prologue loaded the array size before setting up the flag and copying the arguments. Taking the container from the in-tree sibling (`reconstruction/bsscript/SkyrimVM_9d9fa0.h`), whose const iterator compares against a by-value copy with a user copy constructor, moved the size load to its place. That container's `End()` with a named count and an early null return then put the iterator in a different register; spelling `End()` as one conditional expression fixed that. `Begin()` keeps the early null return. The loop body needs `result &= ...` to place the pointer increment after the conditional move.

## Spellings tried that did not help

- Plain iterator, compare by const reference: size loaded first in the prologue.
- Same with `begin()` and `end()` written as conditional expressions, as early returns, or through a base-class size: no change.
- Compare by value without a user copy constructor: no flag kept.
- Sibling container unchanged (named count in `End()`): iterator in another register.
- `if (form->formType != a_type) result = false;`: increment scheduled before the compare.

## Spelling that fixed it

```cpp
bool operator!=(BSTArrayConstIterator other) const noexcept { return ptr != other.ptr; }
Iterator End() noexcept
{
    return Iterator(QSize() == 0 ? nullptr : static_cast<T*>(Allocator::QBuffer()) + QSize());
}
// loop:
for (auto it = forms.Begin(); result && it != forms.End(); ++it) {
    result &= (*it)->formType == a_type;
}
```
