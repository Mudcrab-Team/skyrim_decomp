# 0xf092e0 EhContextCreateDerived1::Opf092e0

<!-- tags: construct/allocation, construct/constructor, abi/exception -->

- Function: 0xf092e0 EhContextCreateDerived1::Opf092e0
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: other
- Best score: 579/579 exact byte and unwind matches across seven EH MemoryManager::Allocate factory templates
- Attempts: 2

## What differed
Exception-handling `MemoryManager::Allocate` factory, creator, and `CreateClone` methods emit a separate constructor-failure cleanup funclet calling global sized `operator delete(void*, size_t)` (`??3@YAXPEAX_K@Z`). When a `HeapBase` helper declares a class-specific unsized `operator delete(void*)`, MSVC emits a shorter unbound cleanup funclet instead of global sized delete, causing an unwind-entry mismatch. Similarly, Gamebryo `CreateObject` and `CreateClone` methods wrap the allocation in an `AutoMemContext` TLS scope guard whose destructor runs both inline on return and through a second unwind state.

## Spellings tried that did not help
- Declaring a class-specific `static void operator delete(void*)` on the heap base: caused MSVC to emit an unsized cleanup funclet rather than calling global sized delete.
- Declaring `operator new` as `noexcept` or omitting the `this` parameter on non-static factory methods: shifted the stack slot for the temporary `new` pointer or changed the exception state map.

## Spelling that fixed it
Define only `static void* operator new(std::size_t)` on the heap base (leaving deallocation to global sized `operator delete`), keep non-static member signatures when the temporary pointer uses the second home slot, and wrap TLS context-switching factories in an `AutoMemContext` RAII guard:

```cpp
void* EhContextCreateDerived1::Opf092e0()
{
    AutoMemContext ctx(0x3Eu);
    return new Prod_f092e0();
}
```
