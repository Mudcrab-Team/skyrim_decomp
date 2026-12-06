# 0x5eab40 EhBSTMultiArrayDtor::Host_5eab40::~Host_5eab40

<!-- tags: construct/destructor, construct/allocation, abi/exception -->

- Function: 0x5eab40 EhBSTMultiArrayDtor::Host_5eab40::~Host_5eab40
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: 157/157 exact byte and unwind matches across seven EH BSTArray and BSTSmallArray templates
- Attempts: 3

## What differed
Exception-handling `BSTArray` and `BSTSmallArray` destructors and `AppendIndex` wrappers differ from non-EH helpers in three ways: trivial array destructors wrapped inside a member struct avoid tail-duplicating `~BSTArrayBase` and `~BSTArrayHeapAllocator` across both branches of the null check, smart-pointer element loops need a real `virtual ~Ref()` (`delete obj;`) rather than a `noexcept` function-pointer call to keep `FuncInfo.max_state == 0`, and `AppendIndex` callers require a polymorphic `IAllocatorFunctor` subclass with an inline empty virtual destructor inside a tight block scope so the unwind state and post-call `nop` align.

## Spellings tried that did not help
- Putting the `if (alloc.data)` deallocation directly in the outer destructor body: caused MSVC to tail-duplicate the base and allocator destructor calls into both branches.
- Calling a manual vtable function pointer inside a `noexcept` helper for refcounted element release: caused MSVC to emit an extra `std::terminate` unwind state.

## Spelling that fixed it
Wrap trivial array cleanup inside a member `BSTArrayTrivial` destructor, use a real `virtual` destructor with `delete` for smart-pointer arrays, and scope `IAllocatorFunctor` subclasses around `AppendIndex`:

```cpp
struct BSTArrayTrivial {
    BSTArrayHeapAllocator alloc;
    BSTArrayBase base;
    ~BSTArrayTrivial() {
        if (alloc.data) { alloc.Deallocate(); base.size = 0u; }
    }
};
```
