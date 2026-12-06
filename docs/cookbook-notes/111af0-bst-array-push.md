# 0x111af0 BSTArrayPush_01_ns::HeapArray::Push

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x111af0 BSTArrayPush_01_ns::HeapArray::Push
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: full comparator PASS (172 functions matched across heap and scrap arrays)
- Attempts: 3

## What differed
Returning `void` and writing `this->data[index] = value` directly allowed MSVC 19.16 to reuse the return register for pointer arithmetic and emit a direct store rather than indexing through a separate slot register.

## Spellings tried that did not help
Direct subscript assignment, placement new, `std::memcpy`, and inline single-value helper calls with `void` or `unsigned` return types all collapsed the slot pointer into the base register instead of keeping the index live.

## Spelling that fixed it
Returning `unsigned` (`return index;`) and writing the single-element store through a 1-iteration range-construct loop (`for (unsigned i = 0; i < count; ++i) dst[i] = src[i];` called with `count = 1u`) keeps the return register live and reproduces all 172 heap and scrap array push instantiations without any compiler hints.
