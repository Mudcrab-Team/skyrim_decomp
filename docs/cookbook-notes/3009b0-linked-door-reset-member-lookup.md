# 0x3009b0 TESObjectREFR::Function3009b0

<!-- tags: wall/inlining, wall/callee, construct/constructor -->

- Function: 0x3009b0 TESObjectREFR::Function3009b0
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 241/241 (aligned_matching_bytes) after the fix
- Attempts: 4

## What differed

Same family as 0x300810: the linked door is fetched into a smart-pointer local and used after the call. Here
the linked-door fetch is a member of the teleport data and the lookup goes through the shared handle-manager
header, so the door pointer was reloaded from memory after the call until the compiler could see the callee
body.

## Spellings tried that did not help

- A declaration-only member for the linked-door fetch: the door pointer was reloaded after the call.
- A plain smart-pointer local with a separate lookup call: constructor shape differed.

## Spelling that fixed it

Make the linked-door fetch a `__declspec(noinline)` member with a visible stand-in body and a
`// noinline:` comment naming 0x304ae0, use the shared noinline handle lookup, and build the local from a
default handle through a smart-pointer subclass constructor:

```cpp
const ObjectRefHandle handle;
ObjectRefPointer3009b0 door(handle);   // ctor calls the noinline GetSmartPointer
teleport->GetLinkedDoor(door);
if (door) {
    door->ResetExtraState();
}
```
