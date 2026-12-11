# 0x9e7df0 SkyrimVM functor dispatch (locals packed into parameter home slots: a loop that tests first)

<!-- tags: wall/layout, construct/loop, abi/exception, method/diagnostic -->

- Function: 0x9e7df0 (pinned name)
- Label: GUESS(low), SYMBOLS(tesv-2013-map) where declared
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: 463/634 before, 634/634 after
- Attempts: 4 rounds; about 1300 local variants and several toys; 1 compare in the last round

## What differed

The function takes a lock passed as a parameter, pops functors from a queue and runs them until a time budget is used
up. Ours packed two locals with destructors (a saved memory context and a smart pointer) into parameter home slots and
pushed seven registers. The target keeps both in its own frame, saves three registers into home slots and pushes
five. The instructions were otherwise the same, plus one load-order swap at a virtual call.

## Spellings tried that did not help

- Out-of-line destructors, named counts, declaration orders, a guard object for the lock, a shared context header.
- The lock by pointer or by reference, the queues by pointer or reference, a dead try region.
- A do-while that tests a flag instead of the expression.

## Spelling that fixed it

A loop that tests before its first pass, and a local for the object whose virtual is called:

```cpp
bool withinBudget = true;
while (withinBudget) {
    // lock, pop, run ...
    auto* vm = impl;
    vm->ReturnFromLatent(entry->QStackID(), value);
    withinBudget = ReadPerformanceCounter() - start <= budget;
}
```

Rule measured in toys: when the object a parameter points to is accessed on the function's unconditional path (a
field load or store, an atomic operation, a virtual call), the compiler reuses that parameter's home slot for a local
that needs unwinding. The first pass of a do-while is unconditional. If the access sits under a condition, including a
loop tested before its first pass, the locals stay in the frame and the home slots take register saves instead. This
holds even when the test is a constant the optimizer later removes, so the two loop forms differ only in the frame.

## Limits

`while (!done)` and a `for` with the flag give the same code. No merged function showed the target's frame with an
inlined lock on a parameter; the rule came from scanning the image for where the saved context lives, recompiling one
merged function of the rarer group and shrinking it to a toy until the property flipped.
