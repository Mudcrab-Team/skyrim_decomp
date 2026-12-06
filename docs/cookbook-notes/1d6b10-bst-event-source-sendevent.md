# 0x1d6b10 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x1d6b10 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: full comparator PASS (107 functions matched, 575 bytes each)
- Attempts: 12

## What differed
Raw pointer `begin()`/`end()` iterators placed the loop-control zeroing outside the sink loop guard and colored `this` and the loop cursor in swapped callee-saved registers.

## Spellings tried that did not help
Reordering declarations, switching loop forms (`while`, `do-while`, explicit `for`), changing lock guard ownership, and using raw pointer `begin()`/`end()` with ternaries or `if` returns kept `this` in the wrong register.

## Spelling that fixed it
Guarding the sink notification loop with `if (sinks.size)` and initializing `unsigned control = 0` inside the guard fixed the control-flag placement. Replacing raw pointer `begin()`/`end()` with a small value `iterator` struct where `begin()` uses an `if (this->size)` early return and `end()` uses a conditional expression placed `this`, the cursor, and the end bound into the exact target registers across all 107 event types without any hints.
