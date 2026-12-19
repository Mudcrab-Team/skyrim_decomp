# 0xf7a850 NiBSplineFloatInterpolator::Functionf7a850

<!-- tags: wall/constant, wall/register-schedule -->

- Function: 0xf7a850 NiBSplineFloatInterpolator::Functionf7a850
- Label: GUESS(low)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 11/11 (aligned_matching_bytes)
- Attempts: 1 (plus one offline compile of three spellings side by side)

## What differed

Three earlier give-ups could not keep the zero of a 16-bit channel comparison in its own cleared
register; their spellings folded it into a self-test or into the cleared result register. The zero
survives only when the comparison is the condition of an `if` that returns integer constants from a
function returning a 32-bit unsigned value.

## Spellings tried that did not help

- `bool` return with `return a_channel == 0;`: a plain self-test.
- `bool` return with `return 0 == a_channel;`: the zero shares the result register.

## Spelling that fixed it

The same shape as the neighbouring per-channel queries of this class:

```cpp
std::uint32_t NiBSplineFloatInterpolator::Query(std::uint16_t a_channel) const
{
    if (0 == a_channel) {
        return 1;
    }
    return 0;
}
```
