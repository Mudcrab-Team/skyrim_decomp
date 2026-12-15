# 0x64d060 EnhanceWeaponEffect::ClearTargetImpl

<!-- tags: wall/control-flow, method/diagnostic -->

- Function: 0x64d060 EnhanceWeaponEffect::ClearTargetImpl
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: branch-layout
- Best score: 69/69 (aligned_matching_bytes)
- Attempts: 1

## What differed

The target keeps a join that sets the process pointer to null and then tests it again, instead of jumping straight past the call (the unsolved case in the null-process note for this function). Under the default recipe every spelling had that join threaded away. The size-optimised recipe `o2-os` keeps such joins after a conditional expression, so the recipe was the missing piece. Under `o2-os` the spelling still decides which null checks share the join: a ternary on the target pointer adds a second join that the target does not have.

## Spellings tried that did not help

- `o2` recipe with `Actor* actor = target ? target->GetTargetAsActor() : nullptr;` and `AIProcess* process = actor ? actor->currentProcess : nullptr;`: join threaded away.
- `o2` with nested ifs, an inline helper returning the process, a lambda, a struct-wrapped pointer, a bool flag: join threaded away.
- `o2-os` with both ternaries: two joins, one more than the target.
- `o2-os` with nested ifs: no join.

## Spelling that fixed it

```cpp
// Recipe: reconstruction/recipes/o2-os.json
Actor* actor = nullptr;
if (target) {
    actor = target->GetTargetAsActor();
}
AIProcess* process = actor ? actor->currentProcess : nullptr;
if (process) {
    process->UnregisterActorInventoryEventSink(&inventoryEventSink);
}
```
