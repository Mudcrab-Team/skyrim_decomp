// Source exposure: mixed (community headers, symbol tables, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers named in the label lines.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xfe5190 BSMultiBoundSphere::CreateClone
// CI hash: 0xfe5190 ?CreateClone@BSMultiBoundSphere@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0xfe5410 BSMultiBoundSphere::Functionfe5410
// CI hash: 0xfe5410 ?Functionfe5410@BSMultiBoundSphere@@SAPEAVNiObject@@XZ
// 0xfe5930 BSMultiBoundSphere::MoveToWorld
// CI hash: 0xfe5930 ?MoveToWorld@BSMultiBoundSphere@@UEAA_NAEBUNiTransform@@@Z
// 0xfe5a20 BSMultiBoundSphere::Functionfe5a20
// CI hash: 0xfe5a20 ?Functionfe5a20@BSMultiBoundSphere@@SAPEAVNiObject@@XZ
#include "BSMultiBoundSphere_fe5190.h"

NiObject* BSMultiBoundSphere::CreateClone(NiCloningProcess& a_cloning)
{
    auto* clone = new BSMultiBoundSphere();
    CopyMembers(clone, a_cloning);
    return clone;
}

NiObject* BSMultiBoundSphere::Functionfe5410()
{
    return new BSMultiBoundSphere();
}

NiObject* BSMultiBoundSphere::Functionfe5a20()
{
    return new BSMultiBoundSphere();
}


bool BSMultiBoundSphere::MoveToWorld(const NiTransform& a_transform)
{
    SetCenter(a_transform * center);
    radius *= a_transform.scale;
    return true;
}
