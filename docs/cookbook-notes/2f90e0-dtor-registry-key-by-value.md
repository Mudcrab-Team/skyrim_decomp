# 0x2f90e0 TESObjectREFR::~TESObjectREFR

<!-- tags: construct/destructor, abi/calling-convention, abi/exception -->

- Function: 0x2f90e0 TESObjectREFR::~TESObjectREFR
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: calling-convention
- Best score: 268/268 (aligned_matching_bytes) after the fix
- Attempts: 4

## What differed

The removal from the form registry passes a small key object by value: the target copies the form id to the
stack, builds the key there and passes its address, with an unwind entry for the key. The candidate passed a
bare integer. The registry getter call and the form id read were also ordered differently, and a volatile
reference count produced two memory operations where the target has a single read-modify-write.

## Spellings tried that did not help

- Passing the form id as a plain integer to the remove call: no stack key and no unwind entry.
- Reading the form id inside the call's argument list: the read moved after the getter call.
- A volatile reference count: split into a separate load and store.

## Spelling that fixed it

Read the form id into a local before the registry getter, keep the getter's result in a named local, make the
key a class with a user copy constructor and destructor taken by value, and keep the count non-volatile:

```cpp
struct FormIDKey { FormIDKey(std::uint32_t id) : formID(id) {}
                   FormIDKey(const FormIDKey& r) : formID(r.formID) {}  ~FormIDKey() {}
                   std::uint32_t formID; };
bool Remove(FormIDKey a_key);
// in the destructor:
std::uint32_t id = formID;
FormRegistry2f90e0* registry = GetFormRegistry2f90e0();
registry->registered.Remove(id);
```
