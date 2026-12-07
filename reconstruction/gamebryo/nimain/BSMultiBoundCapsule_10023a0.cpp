// Source exposure: mixed (community headers, symbol tables, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers named in the label lines.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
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
