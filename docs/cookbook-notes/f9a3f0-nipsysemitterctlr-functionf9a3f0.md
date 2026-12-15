# 0xf9a3f0 NiPSysEmitterCtlr::CopyMembers

<!-- tags: construct/float, wall/register-schedule -->

- Function: 0xf9a3f0 NiPSysEmitterCtlr::CopyMembers
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: float-codegen
- Best score: 155/155 (aligned_matching_bytes)
- Attempts: 3

## What differed

Three independent causes. The zero test of the phase had no unordered-compare branch, which only the `o2-fpfast` recipe produces for a plain `phase == 0.0f`. The random phase is scaled by a constant whose value is the reciprocal of the random maximum times one hundred; under fast floating point `rand() / RAND_MAX * 100.0f` folds into exactly that one multiply. Last, the prologue saved callee-saved registers from the second home slot on; that is cookbook rule 29 (a named decremented reference count in the inlined release).

## Spellings tried that did not help

- `phase == 0.0f` under the default precise recipe: an extra unordered branch.
- `rand() / RAND_MAX` without the factor of one hundred: wrong pool constant.
- Reading the held pointer after the increment in the smart-pointer assignment: the pointer was reloaded.
- A reference to the phase, a helper with an out-parameter, a local copy of the destination: saves stayed in the first home slot.

## Spelling that fixed it

```cpp
// Recipe: reconstruction/recipes/o2-fpfast.json
if ((a_dest->flags & kCycleTypeMask) == 0 && a_dest->phase == 0.0f) {
    a_dest->phase = static_cast<float>(std::rand()) / RAND_MAX * kMaxRandomPhase;
}
// in the inlined release:
const std::uint32_t count = _InterlockedDecrement(&_refCount);
if (count == 0) { DeleteThis(); }
```
