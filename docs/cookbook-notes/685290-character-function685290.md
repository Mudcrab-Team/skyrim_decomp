# 0x685290 Character::Function685290

<!-- tags: construct/float, construct/loop, wall/register-schedule -->

- Function: 0x685290 Character::Function685290
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 187/187 (aligned_matching_bytes)
- Attempts: 4

## What differed

Only the tail of the non-empty path: the target adds the last term into the float accumulator and then
copies the accumulator to the return register; the candidate added straight into the return register.
The empty path returned zero the same way in both. The copy means the accumulator itself is the value
returned at a join point, not a temporary returned from inside the branch.

## Spellings tried that did not help

- `return total;` inside the `if (count)` block with `return 0.0f;` after it (the earlier best).
- `return total - first + own;` as one expression inside the block.
- Moving the loop into an inline row helper that returns the sum (the zero store moves into the branch; worse).
- Earlier give-up: an early return at the top, a separate result variable, other addition orders, a do-while loop, named locals.

## Spelling that fixed it

Declare the accumulator at the top and return it once, after the `if`, with no separate zero return:

```cpp
float total = 0.0f;
if (row->count != 0) {
    for (std::uint32_t i = 0; i < row->count; ++i) {
        total += row->members[i]->GetSpanRadius685290() * 2.0f + gap;
    }
    total -= row->members[0]->GetSpanRadius685290();
    total += GetSpanRadius685290();
}
return total;
```

The compiler still materialises the empty-row zero separately, so a separately zeroed return register on that path does not
mean the source had a separate `return 0.0f;`.
