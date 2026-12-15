# 0xce40a0 BSThread::Functionce40a0

<!-- tags: method/diagnostic -->

- Function: 0xce40a0 BSThread::Functionce40a0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 232/232 (aligned_matching_bytes)
- Attempts: 1

## What differed

An earlier attempt stopped two bytes short. The function creates a worker thread, then under the
lock calls `SetThreadPriority` only when the handle is set, stores `initialized = true` and passes
the handle to `ResumeThread`. The target reads the handle member again at the join after the
priority test, on both paths. A plain build reads it again only after the priority call and reuses
the tested value on the null path. That is redundant-load elimination at the join, and the plain
`bool` store after the join does not stop it.

## Spellings tried that did not help

- The priority test as an inline member helper, a ternary, an inverted `if` with an empty branch, or a handle local.
- Both branches written out in full, each with its own flag store and resume call.
- An early `return false` for an existing thread in place of the result flag.
- The handle member declared `void* volatile`: every read reloads, including the priority argument, which is wrong.

## Spelling that fixed it

The flag that the worker thread polls declared `volatile bool initialized;` with a
`// volatile:` evidence comment. The volatile store is a barrier, so the compiler keeps the
handle load at the join instead of sinking it into the call path. Toy-compiling the branch with
each member made volatile in turn found it without spending a compare.
