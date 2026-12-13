// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the comparison shape follows the
// accepted BSMultiBoundAABB::IsEqual unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfcf6e0 BSMultiBoundOBB::IsEqual
// Adapted bodies: none.
#include "BSMultiBoundOBB_fcf6e0.h"

// True when the base AABB data and all nine orientation floats match.
bool BSMultiBoundOBB::IsEqual(NiObject* a_object)
{
    bool equal = BSMultiBoundAABB::IsEqual(a_object);
    if (equal) {
        auto* other = static_cast<BSMultiBoundOBB*>(a_object);
        equal = rotation.m00 == other->rotation.m00 && rotation.m01 == other->rotation.m01 &&
                rotation.m02 == other->rotation.m02 && rotation.m10 == other->rotation.m10 &&
                rotation.m11 == other->rotation.m11 && rotation.m12 == other->rotation.m12 &&
                rotation.m20 == other->rotation.m20 && rotation.m21 == other->rotation.m21 &&
                rotation.m22 == other->rotation.m22;
    }
    return equal;
}
