// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10c9b90 bhkShapeCollection::Function10c9b90
// CI hash: 0x10c9b90 ?Function10c9b90@bhkShapeCollection@@QEAA_NAEBUShapeParameters@@@Z
// Adapted bodies: none
#include "bhkShapeCollection_10c9b90.h"

// True when it holds for the collection and for every shape in it.
bool bhkShapeCollection::Function10c9b90(const ShapeParameters& a_parameters)
{
    bool result = bhkShape::Function1082ee0(a_parameters);
    if (result) {
        for (std::uint32_t key = object->GetFirstKey(); key != 0xFFFFFFFF && result; key = object->GetNextKey(key)) {
            bhkShape* child = GetChild(key);
            if (child) {
                result = child->Unk35(a_parameters);
            }
        }
    }
    return result;
}
