// Source exposure: mixed (community headers, symbol tables, sibling source, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers, and the sibling lines are shape hints with no body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesleveledlist.cpp:1036 (hint only; no similar body)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesleveledlist.cpp:1144 (hint only; no similar body)
// 0x10023a0 BSMultiBoundCapsule::CreateClone
// CI hash: 0x10023a0 ?CreateClone@BSMultiBoundCapsule@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x10025e0 BSMultiBoundCapsule::IsEqual
// CI hash: 0x10025e0 ?IsEqual@BSMultiBoundCapsule@@UEAA_NPEAVNiObject@@@Z
// 0x10027b0 BSMultiBoundCapsule::Function10027b0
// CI hash: 0x10027b0 ?Function10027b0@BSMultiBoundCapsule@@SAPEAVNiObject@@XZ
#include "BSMultiBoundCapsule_10023a0.h"

NiObject* BSMultiBoundCapsule::CreateClone(NiCloningProcess& a_cloning)
{
    BSMultiBoundCapsule* copy = new BSMultiBoundCapsule();
    CopyMembers(copy, a_cloning);
    return copy;
}

NiObject* BSMultiBoundCapsule::Function10027b0()
{
    return new BSMultiBoundCapsule();
}

bool BSMultiBoundCapsule::IsEqual(NiObject* a_object)
{
    bool equal = BSMultiBoundShape::IsEqual(a_object);
    if (equal) {
        const auto* other = static_cast<const BSMultiBoundCapsule*>(a_object);
        equal = (pointA == other->pointA);
        equal &= (pointB == other->pointB);
        equal &= (radius == other->radius);
    }
    return equal;
}
