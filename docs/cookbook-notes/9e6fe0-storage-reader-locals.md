# 0x9e6fe0 SkyrimVM::LoadWait (storage reader declaration order)

<!-- tags: construct/serialization, wall/register-schedule -->

- Function: 0x9e6fe0 SkyrimVM::LoadWait (0x9e5eb0 LoadQueuedCallbacks and 0x9e5840 LoadSavedState are related)
- Label: GUESS(low), SYMBOLS(tesv-2013-map) where declared
- Outcome: fixed
- Cause: instruction-order
- Best score: 405/455 before, 455/455 after
- Attempts: 7

## What differed

The two serialized words were reloaded after the byte swap in the opposite order, and two pointers sat in swapped
registers.

## Spellings tried that did not help

- One shared warning buffer for all branches.
- Reading the words into locals declared at first use.

## Spelling that fixed it

```cpp
std::int32_t offset = 0;      // declared and zeroed up front, in the target's reload order
std::uint32_t stackID = 0;
ok = ReadWord(offset) && ReadWord(stackID);  // ReadWord(T&) swaps in place
```

Each warning branch formats into its own buffer and posts itself. For 0x9e5eb0, game time as `const std::uint32_t`
and plain `for (std::uint32_t i = 0; i < count; ++i)` loops fixed the allocation. For 0x9e5840, `noexcept` on the
spin lock's Lock declaration fixed the EH state placement, and replacing a by-reference lambda by direct calls freed
the parameter home slots.
