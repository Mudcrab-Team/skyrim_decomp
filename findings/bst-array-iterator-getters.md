# Finding: out-of-line `BSTArray` iterator getters (`End`, `RBegin`)

Status: OBSERVED local comparator results on one Windows contributor host; the second host and the review are pending.
Author / human operator: unwit1
AI assistance / model: claude-opus-5-6
Date (UTC): 2026-12-22
Target build id / image SHA-256: `sse-steam-1-7-104` (image hash pinned in `builds/target.json`)
Function RVA / size (if applicable): the functions of the pull requests that add `reconstruction/bscore/BSTArrayElement<rva>`
Source exposure: mixed (the pinned image listing; 2013 map names; community headers)
Sources and immutable revisions / licenses: merged `bsscript/Script_3463b0.h`; CommonLibSSE-NG@b93280e, MIT; names from tesv-2013-map
Name provenance: SYMBOLS(tesv-2013-map) for `End`, `RBegin` and `BSTArrayIterator`; GUESS(low) STANDIN for every element type
Confidence: high for the array layout, the element size and what the function returns; medium for the method names; none for the element types

## Question and method

Many small functions take an array, return a small object by value, and give either an empty one or a place derived from the storage and the element count. The question was whether one class template covers them. The method, the storage kind and the element size of each member were read from the pinned image with a local script, and one explicit instantiation was compiled for each.

## Observations

439 functions, 439 local passes. All of them come from two member functions of one template in `reconstruction/bscore/BSTArrayIterator.h`.

| Method | Storage | Element sizes in bytes (members) | Members |
| --- | --- | --- | ---: |
| `End` | heap | 4 (17), 8 (278), 12 (7), 16 (44), 24 (11), 32 (5), 56 (3), 64 (8), 168 (1), 256 (1), 312 (2), 408 (2), 656 (1), 680 (2) | 382 |
| `End` | scratch | 4 (4), 8 (31), 12 (3), 16 (6), 24 (2), 32 (3), 44 (1) | 50 |
| `RBegin` | heap | 8 (7) | 7 |

- The two storage kinds are the merged `BSTArray` and `BSScrapArray` of `bscore/BSTArray.h`: the scratch form keeps its heap in front of the storage pointer, so every offset moves by one pointer.
- `End` gives the position one past the last element, `RBegin` the last element. Both give an empty position for an empty array.
- The 2013 map lists `Begin`, `End`, `RBegin` and `REnd` as members of `BSTArray` that return a `BSTArrayIterator`; `Begin` and `End` appear there for the heap and the scratch allocator, `RBegin` and `REnd` only for the heap one. Its `RBegin` returns the same iterator class as `End`.
- A scan of the image for direct calls and jumps found none to any member. They look like the out-of-line copies of functions that were inlined where they are used.

## Why it matches

- The iterator is a class with a constructor. It is therefore returned through memory that the caller supplies, although it is only one pointer wide. A plain pointer as return type gives a different function.
- The empty test comes first, with a `return` of its own, and both returns construct the iterator.
- The element size alone decides how the end is computed, so the source needs no variants. `sizeof` of the element type is the only parameter that changes.

## Pitfalls

- The merged `bscore/BSTArray.h` has no iterators and many units include it. The getters are added in a class derived from its arrays, so that neither the shared header nor its dependents change.
- Instantiate only the one member that is compared, not the whole class. Instantiating the class emits the other getter as well.
- The map has a const and a non-const form of each getter. They compile to the same code, so a match does not tell which one an address is.
- A match shows the element size, not the element type. Eight-byte elements are most often pointers, but smart pointers and small structures have the same size. No unit claims a type.
- `BSTSmallArray` is not covered: its storage can be inline, which needs another test.

## Reproduction and sanitized evidence

Copy a unit such as `reconstruction/bscore/BSTArrayElement111aa0`, replace the address, give the element type the size the target uses, choose `BSTArray` or `BSScrapArray`, and run `compare`. No bytes or listings are published here.

## Negative results and limitations

With no callers to look at, the owner and the element type of each array stay unknown. The nearest matched neighbours were not used to guess them. These are results of one host.

## Reviewer and outcome

Pending.
