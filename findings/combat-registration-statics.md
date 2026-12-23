# Finding: static objects of the combat registration classes

Status: OBSERVED local comparator results on one Windows contributor host; the second host and the review are pending.
Author / human operator: unwit1
AI assistance / model: claude-opus-5-6
Date (UTC): 2026-12-22
Target build id / image SHA-256: `sse-steam-1-7-104` (image hash pinned in `builds/target.json`)
Function RVA / size (if applicable): 46 helpers, listed below
Source exposure: mixed (the pinned image listing and its run-time type information; community headers)
Sources and immutable revisions / licenses: merged units; no outside text is copied
Name provenance: EXE_RTTI for the class names; GUESS(low) for the names of the objects
Confidence: high for the classes; none for the object names

## Family

46 compiler-made helpers. Each belongs to one static object that registers combat classes with their factories at start-up.

| Class | Initialisers | Teardowns | Size of a teardown |
| --- | ---: | ---: | --- |
| `AutoRegisterCombatMagicCaster<Caster>` | 15 (`0xae340` to `0xae500`) | 15 (`0x17a1660` to `0x17a19e0`) | 50 bytes, six table stores |
| `AutoRegisterCombatPathingRequestGeneric<Goal, Search, Destination>` | 4 (`0xae6a0`, `0xaf240`, `0xb0510`, `0xb0af0`) | 12 (`0x17a1a90` to `0x17a2c70`) | 43 bytes, three table stores |

## Why it matches

- The compiler writes these functions; the source is one line, the definition of the static object with its real type. The `// CI hash:` line names the helper, `??__E<object>@@YAXXZ` for an initialiser and `??__F<object>@@YAXXZ` for a teardown.
- The constructor is only declared, so the initialiser calls it. The other pathing objects have their constructor inlined into a longer initialiser; those initialisers are not in this family.
- No destructor is declared. The interfaces have empty inline destructors, and the compiler reduces the whole chain to one table store for each base, last base first.

## How to identify the type

The constructor stores the tables of all its bases. The run-time type information of the last tables gives the complete class with its template arguments and the list of bases:

- Magic caster: `AutoRegisterCombatObject<Caster>`, then `AutoRegisterCombatObject<CombatInventoryItemMagicT<Item, Caster>>` for the Magic, Shout, Staff, Potion and Scroll items, in this order.
- Pathing request: the creator of the request (`AutoRegisterSmartPtrDerivedPathingType`), its path builder (`AutoRegisterPathBuilderFactory`), then the creator of the combat path (`AutoRegisterCombatObject<CombatPathT<...>>`).

## Pitfalls

- A teardown does not name its class: it stores only the tables of the shared interfaces. Go from the teardown to the initialiser that registers it, and from there to the constructor.
- The bytes of two members differ only in addresses. The template arguments of a member rest on the type information, not on the comparison.
- The merged headers with `Layout` in their names describe the same objects by layout only. They are not the classes of the static objects.
- The type information puts `AutoRegisterCombatMagicCaster` in an unnamed namespace. The shared header declares it outside one, because its constructor is not defined there.
- An initialiser of the same shape that calls `0xce0970` belongs to a static small array, not to this family. The object starts before the address that the call receives. The compiler moves the store of the capacity marker into the initial data of the object, so only the call for the element count is left. A storage constructor that also clears the inline elements blocks this and leaves a call to `memset`.

## Limitations

The names of the objects are placeholders. The project's comparator reported a pass for all 46 on one host. Method: static analysis of the pinned image, its run-time type information and merged units.

## Reviewer and outcome

Pending.
