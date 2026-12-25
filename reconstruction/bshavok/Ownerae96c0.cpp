// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xae96c0 Ownerae96c0::Functionae96c0
// CI hash: 0xae96c0 ?Functionae96c0@Ownerae96c0@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "Ownerae96c0.h"
// Replaces the referenced object at offset 0x88, updating both reference counts.
void Ownerae96c0::Functionae96c0(hkReferencedObject* a_object)
{
    if (a_object != nullptr) {
        a_object->AddReference();
    }
    if (ref88 != nullptr) {
        ref88->RemoveReference();
    }
    ref88 = a_object;
}
