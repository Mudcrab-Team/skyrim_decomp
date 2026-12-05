// Source exposure: mixed (community headers, symbol tables, sibling source, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and cited sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive.cpp:1337
// 0xfe5190 BSMultiBoundSphere::CreateClone
// CI hash: 0xfe5190 ?CreateClone@BSMultiBoundSphere@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0xfe5410 BSMultiBoundSphere::Functionfe5410
// CI hash: 0xfe5410 ?Functionfe5410@BSMultiBoundSphere@@SAPEAVNiObject@@XZ
// 0xfe54f0 BSMultiBoundSphere::CheckBound
// CI hash: 0xfe54f0 ?CheckBound@BSMultiBoundSphere@@UEBAIAEBUNiBound@@@Z
// 0xfe5570 BSMultiBoundSphere::CheckBound
// CI hash: 0xfe5570 ?CheckBound@BSMultiBoundSphere@@UEBAIAEBVBSMultiBound@@@Z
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

std::uint32_t BSMultiBoundSphere::CheckBound(const NiBound& a_targetBound) const
{
    const NiPoint3 diff = center - a_targetBound.center;
    const float dist = diff.Length();
    if (dist - (radius - a_targetBound.radius) <= 0.0f) {
        return 2;
    }
    if (dist - (a_targetBound.radius + radius) <= 0.0f) {
        return 1;
    }
    return 0;
}

std::uint32_t BSMultiBoundSphere::CheckBound(const BSMultiBound& a_targetBound) const
{
    const std::uint32_t type = a_targetBound.data->GetType();
    if (type == 2) {
        const auto* obb = static_cast<const BSMultiBoundOBB*>(a_targetBound.data.get());
        if (obb->unk64) {
            goto check_aabb;
        }
        NiPoint3 verts[8];
        obb->Functionfcf840(verts);
        const float radiusSq = radius * radius;
        for (std::int32_t i = 0; i < 8; ++i) {
            if ((center - verts[i]).SqrLength() > radiusSq) {
                return 0;
            }
        }
        return 2;
    } else if (type == 1) {
    check_aabb:
        const auto* aabb = static_cast<const BSMultiBoundAABB*>(a_targetBound.data.get());
        NiPoint3 verts[8];
        aabb->Functionfcead0(verts);
        const float radiusSq = radius * radius;
        for (std::int32_t i = 0; i < 8; ++i) {
            if ((center - verts[i]).SqrLength() > radiusSq) {
                return 0;
            }
        }
        return 2;
    } else if (type == 3) {
        const auto* sphere = static_cast<const BSMultiBoundSphere*>(a_targetBound.data.get());
        const float dist = (center - sphere->center).Length();
        if (dist + sphere->radius - radius <= 0.0f) {
            return 2;
        }
    }
    return 0;
}

bool BSMultiBoundSphere::MoveToWorld(const NiTransform& a_transform)
{
    SetCenter(a_transform * center);
    radius *= a_transform.scale;
    return true;
}
