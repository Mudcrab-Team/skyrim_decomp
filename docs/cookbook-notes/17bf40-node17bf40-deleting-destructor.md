# 0x17bf40 Node17bf40 scalar deleting destructor

<!-- tags: method/diagnostic, abi/exception, construct/destructor -->

- Function: 0x17bf40 Node17bf40::`scalar deleting destructor'
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 133/134 bytes; the body matches, the exception data does not
- Attempts: 6

## What differed

A non-virtual list node that frees its chain iteratively. The body (take the successor out of the next node's
link, delete that node, move on, then clear the item) matches with the item as a member whose destructor clears
it. The target's deleting destructor is noexcept and has one terminate state with no code range, the shape a
call that is later folded away leaves (see 0x12592c0 and 0x1309fb0). The draft has no exception data at all.

## Spellings tried that did not help

- An owning next pointer with `delete` in its destructor and a noexcept move assignment: no state, because the
  recursive delete is known not to throw, and the member's trailing delete is not folded.
- The same owner with an external free function in its destructor: the frame appears, but the trailing check is not
  folded after the loop exit (the compiler does not thread the loop's null test into it).
- A per-step temporary owner (block local, or full-expression temporary): the destructor is then not inlined into
  the deleting destructor.

## Spelling that fixed it

none
