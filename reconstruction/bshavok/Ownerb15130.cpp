// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb15130 Ownerb15130::Functionb15130
// CI hash: 0xb15130 ?Functionb15130@Ownerb15130@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "Ownerb15130.h"
// Replaces the referenced object at offset 0xF8, updating both reference counts.
void Ownerb15130::Functionb15130(hkReferencedObject* a_object)
{
    if (a_object != nullptr) {
        a_object->AddReference();
    }
    if (refF8 != nullptr) {
        refF8->RemoveReference();
    }
    refF8 = a_object;
}
