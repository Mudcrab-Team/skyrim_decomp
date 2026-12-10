# 0x8693f0 Character::Function8693f0

<!-- tags: abi/calling-convention, wall/callee -->

- Function: 0x8693f0 Character::Function8693f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: calling-convention
- Best score: 0/10 (aligned_matching_bytes)
- Attempts: 1

## What differed

The target is a two-instruction thunk: it passes the address of its own fourth argument home slot (the slot
of the third declared parameter of a member function) as the fourth argument and jumps to the callee. It
never stores anything into that slot first. Every candidate either homes the register before taking the
address or keeps a frame and a normal call.

## Spellings tried that did not help

- Variadic member `F(int, const char*, ...)` with `va_start` on the last named parameter, forwarding the
  `va_list`: homes both trailing argument registers, frame and call.
- Address of a by-value third parameter (int, 8-byte integer, empty struct): homes it, frame and call.
- Uninitialised local passed by address: frame and call (also seen by the earlier give-up).
- Callee declared `__declspec(noalias)`; callee defined in the same unit and known to write only through
  the pointer: still homes the parameter and calls.

## Spelling that fixed it

none. Without whole-program optimisation the compiler neither drops the dead home store nor tail-calls with a
stack address, so the shape likely needs link-time code generation knowledge of the callee.
