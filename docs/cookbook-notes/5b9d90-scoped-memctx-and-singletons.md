# 0x5b9d90 ScopedEffectFactory::Op5b9d90

<!-- tags: construct/allocation, construct/destructor, abi/exception -->

- Function: 0x5b9d90 ScopedEffectFactory::Op5b9d90
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: other
- Best score: 172/172 exact byte and unwind matches across ten high-byte factory, scrap-heap, and singleton templates
- Attempts: 2

## What differed
For TLS memory-context RAII guards (`ScopedMemCtx`), storing both the TLS slot pointer and previous tag as members spilled an extra register and added 2 bytes to every factory and scrap-heap wrapper. Similarly, for static-local registered singletons (`0x4546e0`), marking the manager getter `noexcept`, registering from a middle base class above a virtual-destructor root, and passing `this` through a `void* const&` parameter matched both the 3-entry EH `ip_map` and the exact stack-slot assignment.

## Spellings tried that did not help
- Storing `std::uint32_t* slot;` alongside `std::uint32_t prev;` in `ScopedMemCtx`: grew `ScopedEffectFactory` and `ScopedScrapDtor` by 2 bytes each.
- Passing `void* self = this; Register(..., &self, &tmp);` directly in `StaticRegSingleton`: swapped the two 8-byte stack slots (`+0x40` vs `+0x48`).

## Spelling that fixed it
Store only `std::uint32_t prev;` in `ScopedMemCtx` (writing `g_tlsMemCtx` directly in the constructor and destructor), and cache `void* p = buf;` before `EnsureInitialized` in `ScopedScrapFree`:

```cpp
struct ScopedCtx {
    std::uint32_t prev;
    ScopedCtx(std::uint32_t tag) { prev = g_tlsMemCtx; g_tlsMemCtx = tag; }
    ~ScopedCtx() { g_tlsMemCtx = prev; }
};
```
