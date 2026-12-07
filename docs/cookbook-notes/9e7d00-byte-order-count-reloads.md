# 0x9e7d00 StackCallbackArchive::LoadCallbacks (byte-order count family)

<!-- tags: method/diagnostic, wall/register-schedule, construct/serialization -->

- Function: 0x9e7d00 StackCallbackArchive::LoadCallbacks. The same shape appears in 0x9e83b0 and in the
  count writer that 0x9e5250, 0x9e4ff0, 0x9e5710 and 0x9e4c90 inline.
- Label: GUESS(low)
- Outcome: fixed
- Cause: other (memory-resident count around the byte swap; fixed with a shared byte-order header with documented `volatile` accesses)
- Best score: 232/232 with the shared header, 228/232 without `volatile` (aligned_matching_bytes)
- Attempts: about 15 on this function, plus the family's earlier rounds

## What differed

The serialized count is read into one local and copied to a second local that lives in a reused parameter
home slot. When the storage asks for swapped byte order, the target loads that slot, byte-swaps it, stores
it back and loads it again before using it. Every access goes through memory, even though no call or
aliasing store sits between them. In the writer form, the lock guard's pointer is reloaded from the guard
object inside the same branch.

## Spellings tried that did not help

- An inline helper taking `void*` and a size, with an `if (size == 4)` test. The count becomes
  memory-resident (both stores match, 228/232), but the swap reuses the register copy instead of
  reloading.
- The same helper as `__forceinline`, as a storage member function, with `unsigned long*`, through
  `unsigned char*`, or with a switch over the size. The switch makes the count register-resident again.
- Swapping through `std::memcpy`, by reference, through a template, as a non-inline static helper, or with
  `_byteswap_ulong` declared through `<stdlib.h>` instead of `<intrin.h>`, or with `#pragma function`.
  In standalone tests all of these keep the count in a register.
- A separate `decoded` local without `volatile`: it becomes register-resident.
- A second pass: a generic swap with an out-of-line fallback (212/232), a byte-array reader (203/232), a
  generic destination reader, a non-inlined pointer reader, a struct holding the count, an out-of-class
  member, a two-stage swapped flag, a helper returning by reference and an unaligned reference. None
  reloads the count; the writer form stays at the same score for every spelling.

## Standalone compiler experiments

A small harness compiled a model of the read (virtual read into a raw local, copy into a second local,
conditional byte swap, counted loop) with the pinned compiler and the recipe flags, and tested each spelling
for the target's shape: a zero store before the read call, then load, swap, store and reload of the second
local. About 25 spellings in these classes were tried there, beyond the attempts in the units listed above:

- aggregates: a union with a byte array, a one-member struct, a wrapper class with conversion operators;
- indirection: a pointer local, a context struct holding the pointer, reference and pointer helpers, a
  template helper, a lambda capturing by reference, a byte-reversal loop over `void*`;
- late resolution: a static function called through a function pointer, through a constant table, a final
  class called through its interface, a member function pointer;
- type views: the local accessed as `unsigned long&` or `int&`;
- an address that escapes to an external call after the swap, alone and combined with the type views;
- the same set inside a function with a destructor-carrying local and throwing calls (C++ exception states);
- the helper in a second file, compiled with `/GL` and linked with `/LTCG`.

Every spelling without `volatile` semantics keeps the value in a register or forwards the stored value
(an escaping address gives both stores but no reloads). Only `volatile` reproduces all four accesses,
including with link-time code generation. The evidence points to a `volatile` access in the original
byte-order helper; it does not prove it.

## Spelling that fixed it

One shared header, `reconstruction/bscore/BSStorageWord.h`, holds the only `volatile` accesses, in its swap helper, each with a
`// volatile:` evidence comment (rule R17 accepts that form; a `volatile` local is not accepted):

- `BSStorageWord::SwapBytes(volatile std::uint32_t&)`, with `std::int32_t` and `std::uint16_t` overloads, swaps a word
  in place. The readers, the writer form and the reader that swaps its output word call it.
- The readers keep the count in an ordinary local and call the helper on it. An earlier form copied the count
  into a separate decoded local with a `volatile` member; review called that a `volatile` carrier, and 0x9e7d00
  and 0x9e83b0 match without it, so it was removed.

0x9e7d00, 0x9e83b0, 0x9e5250, 0x9e4ff0, 0x9e5710, 0x9e4c90 and 0x9e6290 match with it. This is still not a
proof that the original used `volatile`; the experiments above only rule out the other spellings tried.
