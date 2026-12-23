// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1297b0 Obj1297b0::Function1297b0
// CI hash: 0x1297b0 ?Function1297b0@Obj1297b0@@QEAAXPEAUEntry1297b0@@PEAXAEBUKey1297b0@@@Z
// Adapted bodies: none.
#include "Obj1297b0.h"

// Constructs an entry from a key given by reference; the object this is called on and the second argument are not used.
void Obj1297b0::Function1297b0(Entry1297b0* a_entry, void* a_unused, const Key1297b0& a_key)
{
    new (a_entry) Entry1297b0(a_key);
}
