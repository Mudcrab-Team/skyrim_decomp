// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xace880 Ownerace880::Functionace880
// CI hash: 0xace880 ?Functionace880@Ownerace880@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "Ownerace880.h"
// Replaces the referenced object at offset 0xB0, updating both reference counts.
void Ownerace880::Functionace880(hkReferencedObject* a_object)
{
    if (a_object != nullptr) {
        a_object->AddReference();
    }
    if (refB0 != nullptr) {
        refB0->RemoveReference();
    }
    refB0 = a_object;
}
