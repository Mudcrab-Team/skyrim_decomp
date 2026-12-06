# 0x3fb810 NiTNewArray::Op3fb810

<!-- tags: construct/allocation, construct/destructor, abi/exception -->

- Function: 0x3fb810 NiTNewArray::Op3fb810
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: other
- Best score: 147/147 exact byte and unwind matches across four helper templates
- Attempts: 2

## What differed
Array-allocation wrappers (`new Elem[count]` through `MemoryManager::Allocate`) emit an overflow-checked multiplication, an 8-byte element-count cookie, an `eh_vector_constructor_iterator` call, and a cleanup funclet invoking global sized `operator delete[](void*, size_t)`. Similarly, scalar deleting destructors for `BSSimpleList` nodes only preserve the EH frame and disable shrink-wrapping when the destructor delegates to an inlined non-`noexcept` `RemoveAll` helper rather than looping directly inside `~Node()`.

## Spellings tried that did not help
- Looping directly inside `~SimpleListNode()` without the inlined `RemoveAll` helper: MSVC recognized that no throwing call remained, omitted the EH frame, and shrink-wrapped the prologue.
- Omitting the global sized `operator delete[]` binding (`??_V@YAXPEAX_K@Z`) on `NiTNewArray`: left the constructor-failure array unwind funclet unresolved.

## Spelling that fixed it
Define `operator new[](std::size_t)` on the heap base (leaving `operator delete[]` to the global sized operator) for `new Elem[count]`, and delegate `~SimpleListNode()` to `RemoveAll(0, 0)`:

```cpp
Elem_3fb810* NiTNewArray::Op3fb810(std::uint32_t count)
{
    return new Elem_3fb810[count];
}
```
