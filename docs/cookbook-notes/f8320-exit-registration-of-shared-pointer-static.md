# 0xf8320 SharedTeardown17b8a20::initializer

<!-- tags: method/binding, construct/destructor -->

- Function: 0xf8320 SharedTeardown17b8a20::initializer
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: pass on the first compare
- Attempts: 1

## What differed
Nothing differed; this records a shape. A file-scope `std::shared_ptr` that starts empty is constant initialized, so
its dynamic initializer constructs nothing and only registers the teardown with `atexit`. That initializer has the
size and masked hash of two unrelated shapes: the teardown of a global with one out-of-line destructor, and a member
function that forwards one global to a callee. The hash cannot tell the three apart, so a unit written for either
of the others passes the CI hash with the wrong meaning.

## Spellings tried that did not help
- None were needed.

## Spelling that fixed it
Look up the function the initializer registers. When that teardown is already matched, its unit defines the global,
and the initializer belongs in the same unit: keep the one definition and name both helpers.

```cpp
// 0x17b8a20 SharedTeardown17b8a20::teardown
// CI hash: 0x17b8a20 ??__Fobject@@YAXXZ
// 0xf8320 SharedTeardown17b8a20::initializer
// CI hash: 0xf8320 ??__Eobject@@YAXXZ
```

A second unit for the initializer would define the same storage twice. Check each member yourself: the registered function
must be the teardown whose unit is edited. `compare` does not check this. With another teardown's address on the
teardown's own `CI hash` line, the initializer still passed.
