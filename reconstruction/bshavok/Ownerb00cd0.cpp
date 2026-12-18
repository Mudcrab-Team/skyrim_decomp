// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb00cd0 Ownerb00cd0::Functionb00cd0
// CI hash: 0xb00cd0 ?Functionb00cd0@Ownerb00cd0@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "Ownerb00cd0.h"
// Replaces the referenced object at offset 0xA0, updating both reference counts.
void Ownerb00cd0::Functionb00cd0(hkReferencedObject* a_object)
{
    if (a_object != nullptr) {
        a_object->AddReference();
    }
    if (refA0 != nullptr) {
        refA0->RemoveReference();
    }
    refA0 = a_object;
}
