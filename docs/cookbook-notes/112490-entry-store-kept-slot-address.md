# 0x112490 entry store with an unused argument

<!-- tags: wall/register-schedule, construct/constructor -->

- Function: 0x112490 entry store with an unused argument
- Label: none
- Outcome: unsolved
- Cause: instruction-order
- Best score: a scratch compile of the constructor spelling below is the same size and shape; no unit was compared
- Attempts: 9

## What differed

The function stores a pointer, read through a reference in the fourth argument, into entry `index` of the table
that its first member points to. The third argument is not used. The target computes the address of the slot
first, keeps it in a register, and only then reads the value. Every plain store reads the value first and folds
the slot address into the store. The same shape is at 0x11afe0, 0x11aff0, 0x136940 and 0x137500; 0x11b1a0 takes
the table from a later member, and 0x11f6b0 and 0x12af10 take it from a global.

## Spellings tried that did not help

- `table[index] = value;`, the same through a named slot reference, and `std::exchange`: value read first.
- Placement new of a plain pointer, or of a wrapper whose copy constructor only initializes its member: same.
- Setting the slot to null and then assigning from the reference: the null store stays in the output.
- Assigning a temporary wrapper object: folds back to the plain store.

## Spelling that fixed it

none. One spelling does give the target shape: placement new of a one-pointer wrapper whose constructor takes the
pointer by value, sets the member to null and then assigns it in the body. The dead null store disappears but the
slot address stays. No evidence was found for such a class at these eight functions, so none was submitted.
A drafter who can name the element class (a smart pointer or handle with that constructor) should start there.
