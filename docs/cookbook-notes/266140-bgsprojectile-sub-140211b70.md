# 0x266140 BGSProjectile::sub_140211B70

<!-- tags: wall/register-schedule -->

- Function: 0x266140 BGSProjectile::sub_140211B70
- Label: none (the PDB only gives sub_140211B70)
- Outcome: unsolved
- Cause: register-allocation
- Best score: no byte match; local alignment distance 1.0 for the plain spelling, 1.5 for class-type-box variants
- Attempts: 0 counted; about 150 local spellings across 33 sweep rounds plus one permuter run

## What differed

The target keeps the raw flags word in edx and computes the masked type field in ecx with long-form
immediate encodings, leaving eax untouched until the two return exits materialise the bool in al.
Every C++ spelling tried puts the masked value in eax with short-form encodings instead. The rule-71
lever (a class-type local) can move the kind to ecx, but it simultaneously pushes the raw word out of
edx, so no shape found lands both values on the target's registers. The residual distance is an
inconsistent register map: the target's kind register and the candidate's cannot be consistently
bijected while al stays al for the bool return. Siblings with the same pattern in the image
(0x269340 TESAmmo, 0x867c20 Actor) all use the eax short form, so this function is an outlier; a
whole-image scan of the encoding shape finds exactly one occurrence, this one.

## Spellings tried that did not help

- Plain locals with single-expression boolean returns: the kind always lands in eax (short-form and/cmp).
- In-place compound assignment on a copy (`kind = raw; kind &= mask`): copy propagation folds it back to plain.
- Reference and pointer aliases of the raw local: plain.
- A class-type box around the raw value only (rule 71): kind reaches ecx but raw moves to eax — 43 B, distance 1.5.
- A box around the kind only; boxes around both; boxes with a dead member before, after or between the
  live members; a three-member box (raw, kind, low bits): plain form, or an extra and instruction appears.
- A bool local with branchy assignments: cmove/movzx form, worse.
- Immediately-invoked lambda, enum-class kind, signed int, long type, two-step masked variable,
  low-bits named local, member-direct test: all plain (raw in edx, kind in eax).

## Spelling that fixed it

None. The permuter agrees: a budget run scored 33 candidates, all at distance 1.0, and applied no
mutation. Direct alignment scoring shows 1.0 is the structural floor for any correct bool-returning
spelling of this function under the pinned compiler.