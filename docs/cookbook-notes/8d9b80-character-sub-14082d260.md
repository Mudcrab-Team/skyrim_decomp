# 0x8d9b80 Character::sub_14082D260

<!-- tags: method/diagnostic -->

- Function: 0x8d9b80 Character::sub_14082D260
- Label: none (the body was written as Character::Function8d9b80, a member with the same signature)
- Outcome: unsolved
- Cause: calling-convention
- Best score: 17/31 (aligned_matching_bytes)
- Attempts: 6

## What differed

The target is a short forwarder whose slot index is read from an incoming register and used to index a
static table of pointers; only the entry's float is loaded, and the tail jumps to the location dispatch
with the receiver advanced past the location block. My first spellings all wrote the index as a zero
constant and indexed the table through the table symbol directly. That produced the same instructions
in the same order, but the table symbol resolved to a local alias, and the index load was collapsed to
a constant-offset load, so the first instruction no longer matched and the whole body drifted by seven
bytes.

Passing the index as a parameter fixed the addressing but changed the decorated name, and the task
reports the symbol as missing rather than mismatched. Taking the index as an unnamed parameter that
the body ignores removed the register again and restored the constant-index load. A bare index of
zero written as a literal read out of a local did not survive optimisation.

The dead end is that the index is never written anywhere in the body; it belongs to the caller. A C++
member can only see it through a declared parameter, and a declared parameter changes the name the
comparator binds.

## Spellings tried that did not help

- Indexing the table with a literal zero through the table symbol.
- Holding the table entry in a local before calling the setter; the compiler folded it back to the
  table load.
- Passing the slot as an explicit integer parameter; the symbol then has a parameter suffix and the
  comparator reports the symbol missing.
- Passing an unnamed integer parameter that the body never reads; the register disappeared.
- Materialising the index from a member-cast predicate; the compiler emitted a helper call and a
  conditional move, which is much longer than the target.

## Spelling that fixed it

none
