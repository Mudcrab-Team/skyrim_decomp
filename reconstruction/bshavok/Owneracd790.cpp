// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xacd790 Owneracd790::Functionacd790
// CI hash: 0xacd790 ?Functionacd790@Owneracd790@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "Owneracd790.h"
// Replaces the referenced object at offset 0xB8, updating both reference counts.
void Owneracd790::Functionacd790(hkReferencedObject* a_object)
{
    if (a_object != nullptr) {
        a_object->AddReference();
    }
    if (refB8 != nullptr) {
        refB8->RemoveReference();
    }
    refB8 = a_object;
}
