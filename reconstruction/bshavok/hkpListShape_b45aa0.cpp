// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArray_ab2a50.h, hkReferencedObject_b45aa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb45aa0 hkpListShape::SetChildren
// CI hash: 0xb45aa0 ?SetChildren@hkpListShape@@QEAAXPEBQEAVShape@@H@Z
// Adapted bodies: none
#include "hkpListShape_b45aa0.h"

// Takes a copy of the list and keeps every child alive.
void hkpListShape::SetChildren(Shape* const* a_children, std::int32_t a_count)
{
    children.SetSize(a_count);
    unk20 = a_children[0]->unk20;
    for (std::int32_t i = 0; i < a_count; i++) {
        children._data[i] = a_children[i];
        a_children[i]->AddReference();
    }
}
