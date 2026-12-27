# 0xba9980 Functionba9980

<!-- tags: wall/register-schedule, construct/loop, method/diagnostic -->

- Function: 0xba9980 Functionba9980
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 218/218 (aligned_matching_bytes)
- Attempts: 2

## What differed

The target keeps its fourth argument in callee-saved registers through the whole body: it
pushes `rdi`, `r14` and `r15` in the prologue, moves the second and third arguments into `rbp`
and `rsi` immediately, loads a field of the first array element into `r15` before any call, and
uses `rbx` for the loop counter. My first draft loaded that field at the point of the call
instead, so the compiler ran out of callee-saved registers, used the volatile register `r11` as
a frame anchor, and moved the load after the calls. The symptom is the same as cookbook note
157020: `push r11` plus a `mov rsp,r11` re-materialising the frame address after every call.

## Spellings tried that did not help

- Reading the field inside the callee's argument list at the end of the function.
- A loop counter of `std::int32_t` instead of `std::int64_t` (prologue unchanged).
- Looping over the pointer itself with a pointer end instead of an index (fixed `r11`, but the
  load still came too late and the body order changed).
- Assigning the map members one after another instead of one brace initialiser, and the map's
  constructor with a null `this` (both kept the frame and moved the body).
- `[[maybe_unused]]` on the locals.

## Spelling that fixed it

Load the field into a local as the very first statement of the function, before anything else,
and pass that local to the callee. The load then happens while its argument register is still
live, the compiler gets enough callee-saved registers, and the prologue, the register moves and
the loop all follow the target. The selector is an ordinary automatic object whose constructor
stores the vftable pointer and the empty table; it is not written against a vftable address:

```cpp
void* entity = a_entities[0]->field10;
hkEntitySelectorListed selector;  // ctor: vftable pointer, then the empty table { nullptr, 0, -1 }
// ... calls and insert loop ...
Calleebab130(a_entityList, a_a2, entity, &selector);
```

To find this, compile a throw-away translation unit with the recipe's flags and the same call
shape (a function taking a pointer, a pointer, a pointer array and a signed count, calling
declared-only callees) and bisect which statement's position moves the frame anchor away; the
variant list is cheap to diff with `llvm-objdump`.
