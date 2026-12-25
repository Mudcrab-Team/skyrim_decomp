# 0x1555ca0 DrainRenderPassDeferredFreeQueue

<!-- tags: construct/loop, wall/register-schedule, wall/inlining -->

- Function: 0x1555ca0 DrainRenderPassDeferredFreeQueue
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 363/363 aligned bytes (matched from 401 B candidate)
- Attempts: 6

## What differed

The candidate hoisted the global pool-array base address out of the deferred-free drain loop and swapped two callee-saved registers across the spin-lock retry loop compared with the target.

## Spellings tried that did not help

- Keeping the pool free-list update open-coded in the drain loop: MSVC hoisted the global pool-array base into a callee-saved register, inflating the function size and shifting register assignments.
- Using a plain integer spin counter inside `BSSpinLock::Lock`: reached exact 363/363 size (280/363 aligned bytes) but left a two-register swap between callee-saved registers.

## Spelling that fixed it

Bind `BSSpinLock& lock = cachePools[poolId].lock` inside the `do ... while (slot)` loop, move the free-list return sequence into an inline `CachePool::ReturnPass(BSRenderPass*)` member so the base address is not hoisted, and wrap the spin counter in a one-member `SpinBackoff` helper class inside `BSSpinLock::Lock` (per cookbook Rule 71) to align the callee-saved register assignment to 363/363.
