# 0x44df70 BGSPackageDataLocation::IsRefAtLocation

<!-- tags: wall/register-schedule, abi/virtual -->

- Function: 0x44df70 BGSPackageDataLocation::IsRefAtLocation
- Label: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
- Outcome: fixed
- Cause: register-allocation
- Best score: 75/75 (aligned_matching_bytes)
- Attempts: 1 (plus nine offline single-file compiles)

## What differed

Closes the residue in 44df70-location-call-scheduling.md. After the first virtual call the target
copies the returned pointer into the next call's object register before its null test, and reads the
second vtable through the result register. Early-return spellings test first and copy afterwards.

## Spellings tried that did not help

- Early returns for both null tests: test before copy.
- One pointer local reassigned from the member to the call result: test before copy.
- Nested `if` with an if-init local, a ternary chain, an assignment inside the condition, a one-pass loop: test before copy.
- A static helper that null-tests its pointer parameter and calls it: copy before test, but the failure path moved ahead of the call.

## Spelling that fixed it

A result variable preset to false and assigned from the tail call inside the nested tests:

```cpp
bool result = false;
if (pointer) {
    PackageLocation* location = pointer->GetAsPackageLocation();
    if (location)
        result = location->IsRefAtLocation(context, ref);
}
return result;
```
