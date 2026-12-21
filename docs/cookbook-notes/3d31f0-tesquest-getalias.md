# 0x3d31f0 TESQuest::GetAlias

<!-- tags: construct/loop, wall/register-schedule, method/diagnostic -->

- Function: 0x3d31f0 TESQuest::GetAlias
- Label: SYMBOLS(tesv-2013-map)
- Outcome: fixed
- Cause: register-allocation
- Best score: 41/41 (aligned_matching_bytes)
- Attempts: 5

## What differed

With an early `return alias;` inside the loop, the compiler kept the loop index in the return register and moved the loaded alias into another register, so the found path ended with an extra move and its own return, one byte too long. The target keeps the array index in a non-return register and loads each element straight into the return register, so the found path jumps to the shared return.

## Spellings tried that did not help

- `for` loop with `return alias;` inside the `if`: index took the return register and the alias took another register.
- Local `found` initialised to null assigned from a separate element local and returned after `break`: added moves instead.
- `if (!aliases._size) return nullptr;` before the loop, or an outer `if (aliases._size)` around a `for` or `do` loop: duplicated the count test or changed the loop to reload the count.
- Hoisting `aliases._data` into a local pointer: the compiler strength-reduced the loop to pointer increments.
- Incrementing the index inside the subscript (`aliases._data[i++]`): moved the increment ahead of the null and ID tests.

## Spelling that fixed it

Initialise the returned local to null before the loop, assign it from the array expression inside the `if`, `break`, and return it after the loop:

```cpp
BGSBaseAlias* alias = nullptr;
for (std::uint32_t i = 0; i < aliases._size; ++i) {
    if (aliases._data[i] && aliases._data[i]->aliasID == aliasID) {
        alias = aliases._data[i];
        break;
    }
}
return alias;
```
