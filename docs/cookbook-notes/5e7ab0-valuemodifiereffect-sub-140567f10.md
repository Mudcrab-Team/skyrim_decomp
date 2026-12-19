# 0x5e7ab0 ValueModifierEffect::sub_140567F10

<!-- tags: wall/register-schedule, construct/float, wall/inlining -->

- Function: 0x5e7ab0 ValueModifierEffect::sub_140567F10
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 139/139 (aligned_matching_bytes)
- Attempts: 2 (plus about 25 offline single-file compiles)

## What differed

The earlier give-up stopped with one scratch register differing in the actor-value range tests that
follow the owner-actor lookup. Writing the lookup result back into the actor parameter kept the range
temporaries in the first scratch register; the target uses the second one. A late save of a second
float register (only on the path that compares against zero) also needed the zero-clamp tail to be a
separate inlined helper, and the flag test needed a by-value bit helper.

## Spellings tried that did not help

- Range test as two inline predicates, one predicate with an early return, a switch with case lists, an enum or signed or 64-bit value type, a bitwise or of the predicates: same register.
- Reading the actor value into a local at the top of the function: the value moved to a callee-saved register.
- A ternary that picks the parameter or the looked-up actor: same register.

## Spelling that fixed it

Keep the parameter untouched and resolve the owner into a fresh local:

```cpp
Actor* owner = actor;
if (!owner) {
    if (!target) return delta;
    owner = target->GetOwnerActor();
    if (!owner) return delta;
}
```
