// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb01cd0 hkbBlenderGenerator::IsValid
// CI hash: 0xb01cd0 ?IsValid@hkbBlenderGenerator@@UEBA_NAEAVhkStringPtr@@@Z
// Adapted bodies: none.
#include "hkbBlenderGenerator_b01cd0.h"

// Needs children with a generator and weights between zero and one.
bool hkbBlenderGenerator::IsValid(hkStringPtr& a_error) const
{
    const int numChildren = children._size;
    if (numChildren == 0) {
        a_error = "A blender must have at least one child.";
        return false;
    }
    // A plain for loop compiles to different code here.
    int i = 0;
    if (numChildren > 0) {
        hkbBlenderGeneratorChild* const* nextChild = children._data;
        do {
            const hkbBlenderGeneratorChild* child = *nextChild;
            if (!child || !child->generator) {
                a_error = "One of the children is unspecified";
                return false;
            }
            if (!(child->worldFromModelWeight >= 0.0f) || child->worldFromModelWeight > 1.0f) {
                a_error = "Motion weight needs to be between 0 and 1.0";
                return false;
            }
            if (!(flags & 0x10) && (!(child->weight >= 0.0f) || child->weight > 1.0f)) {
                a_error = "Non parametric blend children should have weight between 0.0 and 1.0";
                return false;
            }
            i++;
            nextChild++;
        } while (i < numChildren);
    }
    return true;
}
