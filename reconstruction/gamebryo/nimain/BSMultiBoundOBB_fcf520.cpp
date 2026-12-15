// Source exposure: mixed (community headers, symbol tables, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers named in the label lines.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xfcf520 BSMultiBoundOBB::CreateClone
// CI hash: 0xfcf520 ?CreateClone@BSMultiBoundOBB@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0xfcf6e0 BSMultiBoundOBB::IsEqual
// CI hash: 0xfcf6e0 ?IsEqual@BSMultiBoundOBB@@UEAA_NPEAVNiObject@@@Z
// 0xfd0410 BSMultiBoundOBB::CompletelyWithinFrustum
// CI hash: 0xfd0410 ?CompletelyWithinFrustum@BSMultiBoundOBB@@UEBA_NAEBUNiFrustumPlanes@@@Z
// 0xfd0740 BSMultiBoundOBB::MoveToWorld
// CI hash: 0xfd0740 ?MoveToWorld@BSMultiBoundOBB@@UEAA_NAEBUNiTransform@@@Z
// 0xfcf780 BSMultiBoundOBB::Functionfcf780
// CI hash: 0xfcf780 ?Functionfcf780@BSMultiBoundOBB@@SAPEAVNiObject@@XZ
// 0xfd0ba0 BSMultiBoundOBB::Functionfd0ba0
// CI hash: 0xfd0ba0 ?Functionfd0ba0@BSMultiBoundOBB@@SAPEAVNiObject@@XZ
#include "BSMultiBoundOBB_fcf520.h"

NiObject* BSMultiBoundOBB::CreateClone(NiCloningProcess& a_cloning)
{
    auto* clone = new BSMultiBoundOBB();
    CopyMembers(clone, a_cloning);
    return clone;
}

NiObject* BSMultiBoundOBB::Functionfcf780()
{
    return new BSMultiBoundOBB();
}

NiObject* BSMultiBoundOBB::Functionfd0ba0()
{
    return new BSMultiBoundOBB();
}

bool BSMultiBoundOBB::IsEqual(NiObject* a_object)
{
    bool result = BSMultiBoundAABB::IsEqual(a_object);
    if (result) {
        const auto* other = static_cast<const BSMultiBoundOBB*>(a_object);
        result = (rotation == other->rotation);
    }
    return result;
}

bool BSMultiBoundOBB::MoveToWorld(const NiTransform& a_transform)
{
    SetCenter(a_transform * center);
    size = size * a_transform.scale;
    rotation = a_transform.rotate * rotation;
    const bool isAxisAligned = Functionfd0af0();
    if (unk64 && isAxisAligned) {
        size = a_transform.rotate * size;
        size.x = fabsf(size.x);
        size.y = fabsf(size.y);
        size.z = fabsf(size.z);
    }
    unk64 = isAxisAligned;
    return true;
}

bool BSMultiBoundOBB::CompletelyWithinFrustum(const NiFrustumPlanes& a_planes) const
{
    if (unk64) {
        return BSMultiBoundAABB::CompletelyWithinFrustum(a_planes);
    } else {
        NiPoint3 verts[8];
        Functionfcf840(verts);

        for (std::int32_t i = 0; i < 6; ++i) {
            if (a_planes.IsPlaneActivePreShifted(static_cast<std::uint32_t>(i))) {
                for (std::int32_t j = 0; j < 8; ++j) {
                    if (a_planes.cullingPlanes[i].Distance(verts[j]) < 0.0f) {
                        return false;
                    }
                }
            }
        }

        return true;
    }
}
