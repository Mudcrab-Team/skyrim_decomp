# 0x13710a0 TextUnescape::AppendUnescaped

<!-- tags: wall/register-schedule -->

- Function: 0x13710a0 TextUnescape::AppendUnescaped
- Label: GUESS(low)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: one differing instruction before the fix
- Attempts: 1 counted comparison after a local search over spellings

## What differed

The function turns a decoded 16-bit code unit into UTF-8. With the code unit in one 16-bit variable, the
constants of the range tests and of the byte masks sat in other registers than in the target. The code was the same otherwise.

## Spellings tried that did not help

- One 16-bit variable for the code unit, with the encoder in line or in helpers: the constants stay in the wrong registers.
- One 32-bit variable passed on to 16-bit helpers: the registers agree, but the first range test reads the wrong copy.
- Other return types for the decoder: no change to that test.

## Spelling that fixed it

Keep the decoder's result in a 32-bit variable, narrow it to a 16-bit code unit, and give the first test the
32-bit value through a small inline predicate that takes a 16-bit parameter. All 32 copies of the function are one member
template over the text buffer type, and one file with 32 explicit instantiations matches all of them.
