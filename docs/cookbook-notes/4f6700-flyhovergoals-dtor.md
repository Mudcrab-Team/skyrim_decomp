# 0x4f6700 FlyHoverGoals::~FlyHoverGoals

<!-- tags: method/diagnostic -->

- Function: 0x4f6700 FlyHoverGoals::~FlyHoverGoals
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 137/137 (aligned_matching_bytes)
- Attempts: 1

## What differed

An array destructor: when storage exists, destroy each 80-byte element (an out-of-line member
destructor at offset 16), free the storage and zero the 32-bit count. The loop counts down in a
64-bit register. An earlier attempt with a count-down loop got every instruction but swapped two
loop-entry steps: the widening copy of the count came before the pointer advance to the member,
and the target has it after.

## Spellings tried that did not help

- `for (std::size_t i = size; i != 0; --i) { p->~T(); ++p; }`: tests the widened count, wrong order.
- `do { p->~T(); ++p; } while (--i);` with a `std::size_t i = n` after a separate `if (n)`: the 98.5% shape.
- A templated `DestroyRange(T* p, std::size_t n)` helper: tests the widened count.
- `for (std::uint32_t i = n; i > 0; --i)`: a 32-bit counter.
- An end-pointer loop: computes the end address.

## Spelling that fixed it

A forward index loop over a 32-bit count copied to a local, which the compiler turns into the
64-bit down-counter itself and widens after the pointer setup:

    std::uint32_t count = size.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        goals[i].~FlyHoverGoal();
    }

Reading `size.size` in the loop condition instead of a local changes the shape again.
