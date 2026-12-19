# 0x9ea660 LOSRegistrationList::WriteSave (BSTArray::ForEach with functor)

<!-- tags: construct/loop, construct/serialization -->

- Function: 0x9ea660 (the map's original: an explicit BSTArray ForEach instantiation with a save functor)
- Label: SYMBOLS(tesv-2013-map), GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 363/439 before, 439/439 after
- Attempts: 11

## What differed

Failure stores, the loop exit and the iterator/functor registers differed. The hand-written loop did not have the
original helper boundaries.

## Spellings tried that did not help

- Plain begin/end pointers and a do-while loop: functor and iterator registers swapped.

## Spelling that fixed it

The array's own ForEach with the functor's operator() inlined, a by-value storage write template, and iterators
that are null for an empty array:

```cpp
template <class F> void ForEach(F& f) {
    if (size != 0) {
        for (auto it = Begin(), end = End(); it != end; ++it) {
            if (!f(*it)) break;
        }
    }
}
// functor: success = success && a_data; if (success) { success = WriteHandle(...); success = success && ...; }
```

Related: 0x9ea950 passed with the same ForEach shape and a small ConstIterator class instead of a raw pointer.
