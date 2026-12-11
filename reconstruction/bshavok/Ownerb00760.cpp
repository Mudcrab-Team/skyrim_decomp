// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb00760 Ownerb00760::Functionb00760
// CI hash: 0xb00760 ?Functionb00760@Ownerb00760@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "Ownerb00760.h"
// Replaces the referenced object at offset 0x78, updating both reference counts.
void Ownerb00760::Functionb00760(hkReferencedObject* a_object)
{
    if (a_object != nullptr) {
        a_object->AddReference();
    }
    if (ref78 != nullptr) {
        ref78->RemoveReference();
    }
    ref78 = a_object;
}
