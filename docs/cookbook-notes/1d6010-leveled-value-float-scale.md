# 0x1d6010 TESObjectREFR::Function1d6010

<!-- tags: construct/float, wall/constant, construct/loop -->

- Function: 0x1d6010 TESObjectREFR::Function1d6010
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: float-codegen
- Best score: 214/214 (aligned_matching_bytes) after the fix
- Attempts: 5

## What differed

The float scaling and round-up step differed: under the default recipe the equality test against zero took
the parity branch, and the scale factor came from a separate constant rather than an inline literal, so the
multiply and the compare were scheduled differently from the target.

## Spellings tried that did not help

- The default recipe with the same body: the parity branch on the zero test stayed.
- The scale written through a named constant instead of a literal: the constant load moved.

## Spelling that fixed it

Switch the unit to the `o2-fpfast-root-includes` recipe (rule 48) and write the scale as a plain literal in
the expression:

```cpp
const float amount = a_amount * 100.0f / static_cast<float>(table->Function1d3690(a_ref));
float rounded = static_cast<float>(static_cast<std::int32_t>(amount));
if (rounded - amount < 0.0f) {
    rounded += 1.0f;
}
```
