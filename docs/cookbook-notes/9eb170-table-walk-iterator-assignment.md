# 0x9eb170 scatter table walk (scan flag register decided by how the end iterator is built)

<!-- tags: wall/register-schedule, method/diagnostic -->

- Function: 0x9eb170 (pinned name)
- Label: SYMBOLS(tesv-2013-map), GUESS(low) where declared
- Outcome: fixed
- Cause: register-allocation
- Best score: 467/518 before, 518/518 after
- Attempts: 3 rounds; about 6000 local variants; 1 compare in the last round

## What differed

A table walk template builds a begin iterator (scan for the first occupied entry) and an end iterator, then calls a
functor per entry. All instructions were right. The byte flag of the first-occupied scan sat in another register and
was set earlier than in the target, which shifted a few instructions. The code of the end iterator itself was already
identical; only the scan before it differed.

## Spellings tried that did not help

- About 270 spellings of the functor body, the begin scan and the loop form: the flag stayed where it was.
- Each of the three changes below alone, and each pair.
- For the end helper: a ternary, two returns, the two branches swapped, member-wise stores.
- An anonymous namespace, a user-declared iterator destructor, another flag type.

## Spelling that fixed it

Three changes in the iterator helpers, needed together:

```cpp
// EndImpl: one declared iterator, assigned on both branches (was: two returns and a local copy of the member)
ConstIterator last;
if (entries) {
    last = ConstIterator(entries + capacity, entries + capacity);
} else {
    last = ConstIterator();
}
return last;
```

BeginImpl likewise reads `entries` at each use instead of through `Entry* start = entries;`. The walk declares both
iterators and then assigns them:

```cpp
ConstIterator it;      // was: ConstIterator it = BeginImpl();
ConstIterator end;     //      const ConstIterator end = EndImpl();
it = BeginImpl();
end = EndImpl();
```

## Why (as far as known)

Reading the table member at each use against copying it into a local, and assigning a declared iterator on both
branches against returning from each, leave the helper's own code unchanged but change which values are live across
the scan, and so which register the scan flag gets. The sibling walk 0x9eae70 matches with the old spellings, so this
is not a general rule for the template; test it per instantiation.

## How it was found

No merged function showed the target's form. An unmerged function in the image with the same walk and a trivial
functor served as a second local target: a small toy reproduced it except for this residue, which proved the cause was
in the iterator helpers and not in the functor. A random grid over helper spellings on the toy (4000 combinations,
about two minutes) gave the common properties of all exact hits.
