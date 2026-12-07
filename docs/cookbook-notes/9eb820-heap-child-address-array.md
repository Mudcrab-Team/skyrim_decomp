# 0x9eb820 SkyrimVM update heap removal (child addresses through a local array)

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x9eb820 (pinned name)
- Label: GUESS(low), SYMBOLS(tesv-2013-map) where declared
- Outcome: fixed
- Cause: instruction-order
- Best score: 508/569 before, 569/569 after
- Attempts: 4 rounds; about 400 local variants and 1 compare in the last round

## What differed

The heap's sift-down picks the higher-priority child. The target computes the two child element addresses into
registers in one block and loads through them in a later block, and it adds one to the left index only after the
buffer is loaded. Every direct spelling folded the address into the load and hoisted the index add above the bounds
test.

## Spellings tried that did not help

- A pick pointer carried into the move, the right child as left pointer plus one, an index from a pointer difference,
  a rebound reference.
- About 17 compare-body and smart-pointer spellings (negation operator, bool conversion, null comparisons, if-chains,
  locals, an out-of-class definition), swapped compare arguments, ternary selection.
- Struct fields, iterator-like wrappers and by-reference helpers holding the addresses.

## Spelling that fixed it

Declare the right index inside the bounds test, and pass the element addresses through a local array:

```cpp
const std::uint32_t left = index * 2 + 1;
std::uint32_t child = left;
if (left < array.QSize() - 1) {
    const std::uint32_t right = left + 1;
    const T* const children[2] = { &array[left], &array[right] };
    if (Compare()(*children[0], *children[1])) {
        child = right;
    }
}
```

A local pointer array is promoted to registers late, so the address stays a value of its own. A second out-of-line
instance of the same template with a plain value compare served as an extra local target and showed where the index
add belongs.

## Limits

Found by experiment, not from a source. The same template source gives the target's instruction shapes in three
places, which is the only support for the array form. Two out-of-line instances still swap the registers for index and
child; that does not affect this function.
