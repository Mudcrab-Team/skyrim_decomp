// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb58b10 Ownerb58b10::Functionb58b10
// CI hash: 0xb58b10 ?Functionb58b10@Ownerb58b10@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "Ownerb58b10.h"
// Replaces the referenced object at offset 0x78, updating both reference counts.
void Ownerb58b10::Functionb58b10(hkReferencedObject* a_object)
{
    if (a_object != nullptr) {
        a_object->AddReference();
    }
    if (ref78 != nullptr) {
        ref78->RemoveReference();
    }
    ref78 = a_object;
}
