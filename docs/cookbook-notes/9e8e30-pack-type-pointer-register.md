# 0x9e8e30 BSScript::PackObject (ten instantiations closed by a merged twin's shared body)

<!-- tags: wall/register-schedule, method/diagnostic, construct/destructor -->

- Function: 0x9e8e30 (pinned name), and nine more instantiations of the same template in this range
- Label: GUESS(low) for PackObject, as in reconstruction/bsscript/IVirtualMachine.h; the form type names COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: register-allocation
- Best score: 667/684 before, 684/684 after (all ten; the eleventh, with type id 0, passes in both forms)
- Attempts: 15 rounds on the wall, 1 compare per unit once the twin was found

## What differed

The packer finds or creates the script object bound to a native object. Our own body left one of two residues: with
a by-value pointer assignment, the register copy of the class pointer came after the reference-count increment and
the loaded pointer sat in another scratch register; with a by-reference assignment that part matched, but the
machine pointer and the return pointer swapped two callee-saved registers. The two effects were coupled and looked
like a tie-break in the allocator.

## Spellings tried that did not help

- Five assignment bodies in three parameter forms, copy construction, accessor forms, a copy-and-swap assignment.
- The bind block as a static, inline or template helper; the helper set of the 2013 map; return-slot kinds.
- Type-id delivery forms, the parameter types of the virtual calls, neighbouring functions in the same file.
- Count member types, declaration orders, one-member struct locals, probe calls (these flip the swap but stay).

## Spelling that fixed it

None of ours. Another contributor had meanwhile merged the same template for other types as a shared body
(`BSScript::PackObject<T>` in `reconstruction/bsscript/IVirtualMachine.h`). Each unit is now one explicit instantiation:

```cpp
class BGSProjectile
{
public:
    static constexpr VMTypeID FORMTYPE = 0x32;
};
template BSScript::Variable BSScript::PackObject<BGSProjectile>(BGSProjectile* a_src, BSScript::IVirtualMachine& a_vm);
```

The shared body differs from ours in several places at once: `IncRef()` and `DecRef()` members on the class info,
`delete old` through a real destructor instead of a hand-written destroy-and-free pair, an assignment operator that
reads both pointers into locals first, the bind step as an inline function that fetches the handle policy first, and
the type info built from the raw pointer.

## Limits

Which of those differences decides the allocator was not isolated. The method is the lesson: before spending rounds on
a wall, compare the function's instruction shape with the rest of the image and look whether a same-shape function is
already merged. A local mnemonic-sequence index found 25 merged twins of this function in about a second.
