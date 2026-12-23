# 0x156b590 StringCtorLeaf156b590::StringCtorLeaf156b590

<!-- tags: method/sibling, sibling/fo4, wall/register-schedule -->

- Function: 0x156b590 StringCtorLeaf156b590::StringCtorLeaf156b590
- Label: SIBLING(fo4-private@1b765c70, author-permission)
- Outcome: fixed
- Cause: register-allocation
- Best score: 70/70, compare pass
- Attempts: 2

## What differed
The target chooses the clamp result into a different register before extending it for allocation.

## Spellings tried that did not help
- A conditional expression and an explicit assignment produced the same alternate register choice.
- The permuter scored 481 candidates without improving the baseline.

## Spelling that fixed it
Assign the clamp back to the parameter and call the inline allocation helper of `NiStringBuffer156b540_156b540.h` with it, so the
compiler keeps the value in the register of the parameter: `if (a_size < 0) { a_size = 0; } text = AllocateStringBuffer(a_size);`
