# 0x737ec0 BSDoorHavokController::TargetIsRequiredType

<!-- tags: method/diagnostic -->

- Function: 0x737ec0 BSDoorHavokController::TargetIsRequiredType
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: branch-layout
- Best score: 38/38 (aligned_matching_bytes)
- Attempts: 1

## What differed

The function returns whether the controller's target is a node: false with no target, otherwise
whether the target's node-cast virtual returns non-null. The target lays out the call path first and
returns on the no-target path a value the compiler takes from the register that held the (null)
target, not a constant false. Two earlier attempts stopped at 37 of 38 bytes: `target &&
target->AsNode()` shares one constant-false exit, and early returns put the null exit first.

## Spellings tried that did not help

- `return target && target->AsNode();` (one shared constant-false exit).
- `if (!t) return t;` then the call (null exit laid out first, constant false).
- `if (t) return t->AsNode() != nullptr; return t;` (constant false at the end).
- `bool valid = target != nullptr; if (valid) valid = ...; return valid;` (one exit).

## Spelling that fixed it

A conditional expression whose false arm is the null test's own result:

    NiObjectNET* object = target;
    bool hasTarget = object != nullptr;
    return hasTarget ? object->AsNode() != nullptr : hasTarget;

`t ? t->AsNode() != nullptr : t != nullptr` and `: static_cast<bool>(t)` give the same code. The
false arm has to be the converted pointer, not a literal `false`. Toy-compiling the candidate forms
found it before the first compare.
