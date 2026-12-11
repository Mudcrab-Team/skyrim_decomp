# 0x9e3870 SkyrimVM::ProcessQueuedLOSChecks (array helpers and loop condition)

<!-- tags: construct/loop, abi/exception -->

- Function: 0x9e3870 SkyrimVM::ProcessQueuedLOSChecks
- Label: SYMBOLS(tesv-2013-map), GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 775/952 before, 952/952 after (including EH tables)
- Attempts: 26

## What differed

Loop control, event branching and unwind boundaries differed; a hoisted pointer to the array size and a
per-iteration index copy changed the frame.

## Spellings tried that did not help

- An `auto&` alias for the member array (hoists a size pointer).
- Ternary forms of the notify test (produce a set-byte instead of branches).

## Spelling that fixed it

- The map's array helpers: QSize/QEmpty, RemoveFast(index, count) with inline DestructItems and a private
  MoveItems, out-of-line BSTArrayBase::MoveItems.
- Access the member array directly; loop `while (!queue.QEmpty() && !finished)`.
- Notify test `type == Both || (hasLOS && type == Gain) || (!hasLOS && type == Lost)`.
- Clamp the start index in place: `if (first >= size) first = size - 1;`.
- Smart-pointer assignment with `incoming` declared after `previous` inside the if.
