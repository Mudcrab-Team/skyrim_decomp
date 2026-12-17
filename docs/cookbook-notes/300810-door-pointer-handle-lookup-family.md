# 0x300810 TESObjectREFR::SetOwner

<!-- tags: wall/inlining, wall/callee, construct/constructor -->

- Function: 0x300810 TESObjectREFR::SetOwner
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: inlining
- Best score: 188/188 (aligned_matching_bytes) after the fix
- Attempts: 9

## What differed

Covers the whole door-pointer and handle-lookup family: 0x300810, and with the same fix 0x300740, 0x3008e0,
0x301b00, 0x301e10, 0x302a40, 0x300440 and 0x6ac8e0. These functions fetch a linked door (or a reference by
handle) into a smart-pointer local and then use it. With declaration-only callees the candidate treated the
smart pointer as escaped memory and reloaded it after each call; the target keeps it in a saved register,
which only happens when the compiler can see that the callee keeps no copy of the output's address. The
lookups scored between about 91 and 99.5 percent before the fix.

## Spellings tried that did not help

- Declaration-only lookup and linked-door callees: the pointer was reloaded from the stack after each call.
- Fully inline stand-in bodies: the calls disappeared into the caller.
- A plain smart-pointer local followed by an explicit lookup call: the constructor shape and register choice
  still differed.

## Spelling that fixed it

Give both out-of-line callees (the handle lookup at 0x17ed00 and the linked-door call at 0x304ae0) small
stand-in inline bodies marked `__declspec(noinline)` with a `// noinline:` comment naming the RVA (rule 27),
and make the local a smart-pointer subclass whose constructor does the lookup:

```cpp
// noinline: 0x17ed00; a stand-in body for a call the original makes out of line
__declspec(noinline) inline bool LookupReferenceByHandle(const ObjectRefHandle& h, NiPointer<TESObjectREFR>& out)
{ out.reset(AcquireReferenceByHandle(h)); return static_cast<bool>(out); }
class RefPointer : public NiPointer<TESObjectREFR> {
public:
    explicit RefPointer(const ObjectRefHandle& h) { LookupReferenceByHandle(h, *this); }
};
```

Twists: 0x301b00 needed a stand-in release without a null check, and unit-unique stand-in class names to stop
unwind-funclet bindings colliding with other units; 0x300440 also needed a separate early
`if (As<Actor>()) return owner;` sharing one exit. 0x300560 in the same family stayed at 97 percent.
