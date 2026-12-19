# 0x9e3c30 SkyrimVM queued line-of-sight check lookup (null test kept by copying after the loop)

<!-- tags: construct/loop -->

- Function: 0x9e3c30 (pinned name)
- Label: GUESS(low), SYMBOLS(tesv-2013-map) where declared
- Outcome: fixed
- Cause: loop-shape
- Best score: 290/299 before, 299/299 after
- Attempts: 3 rounds; about 25,000 local single-axis variants, 2 compares in the last round

## What differed

The target's search loop has no null test of the current entry, but the copy into the result keeps its null test.
Comparing the fields directly through the entry gave the right registers, but the compiler then treated the entry as
non-null and dropped the copy's test (4 bytes short). Comparing through a key sub-struct reference kept the test but
swapped what stays in a register and what goes to the stack.

## Spellings tried that did not help

- Release, acquire, assignment and reset forms of the smart pointer; null-test spellings; by-reference helper
  parameters; declaration orders; a const member; a real array type.

## Spelling that fixed it

Once a pointer is dereferenced on a dominating path in the same loop body, a later `if (p)` there is dropped. Keep the
test by moving the copy out of the loop:

```cpp
bool found = false;
for (; !found && index != size; ++index) {
    current.Reset(queue.entries[index].Get());          // smart pointer copy
    found = current->handle == a_handle && current->viewer == a_viewer;
}
if (found) {
    a_result = current;                                   // keeps its null test
}
```
