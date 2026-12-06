// Source exposure: mixed (community headers, symbol tables, sibling source, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and cited sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive.cpp:1298
// 0xfcf520 BSMultiBoundOBB::CreateClone
// CI hash: 0xfcf520 ?CreateClone@BSMultiBoundOBB@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0xfcf6e0 BSMultiBoundOBB::IsEqual
// CI hash: 0xfcf6e0 ?IsEqual@BSMultiBoundOBB@@UEAA_NPEAVNiObject@@@Z
// 0xfd02b0 BSMultiBoundOBB::WithinFrustum
// CI hash: 0xfd02b0 ?WithinFrustum@BSMultiBoundOBB@@UEBA_NAEBUNiFrustumPlanes@@@Z
// 0xfd0410 BSMultiBoundOBB::CompletelyWithinFrustum
// CI hash: 0xfd0410 ?CompletelyWithinFrustum@BSMultiBoundOBB@@UEBA_NAEBUNiFrustumPlanes@@@Z
// 0xfd0740 BSMultiBoundOBB::MoveToWorld
// CI hash: 0xfd0740 ?MoveToWorld@BSMultiBoundOBB@@UEAA_NAEBUNiTransform@@@Z
// 0xfcf780 BSMultiBoundOBB::Functionfcf780
// CI hash: 0xfcf780 ?Functionfcf780@BSMultiBoundOBB@@SAPEAVNiObject@@XZ
// 0xfd0af0 BSMultiBoundOBB::Functionfd0af0
// CI hash: 0xfd0af0 ?Functionfd0af0@BSMultiBoundOBB@@QEBA_NXZ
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

// noinline: own body at 0xfd0af0; the image calls it out of line from 0xfd0740
__declspec(noinline) bool BSMultiBoundOBB::Functionfd0af0() const
{
    const float sum0 = rotation.entry[1][0] + rotation.entry[0][0] + rotation.entry[2][0];
    if (fabsf(sum0 - (-1.0f)) > 0.001f && fabsf(sum0 - 1.0f) > 0.001f) {
        return false;
    }
    const float sum1 = rotation.entry[1][1] + rotation.entry[0][1] + rotation.entry[2][1];
    if (fabsf(sum1 - (-1.0f)) > 0.001f && fabsf(sum1 - 1.0f) > 0.001f) {
        return false;
    }
    const float sum2 = rotation.entry[1][2] + rotation.entry[0][2] + rotation.entry[2][2];
    if (fabsf(sum2 - (-1.0f)) > 0.001f && fabsf(sum2 - 1.0f) > 0.001f) {
        return false;
    }
    return true;
}

bool BSMultiBoundOBB::WithinFrustum(const NiFrustumPlanes& a_planes) const
{
    if (unk64) {
        return BSMultiBoundAABB::WithinFrustum(a_planes);
    } else {
        NiPoint3 verts[8];
        Functionfcf840(verts);

        // The stored bits of size.z are tested as an integer; a float compare does not match.
        const bool flat = (*reinterpret_cast<const std::int32_t*>(&size.z) == 0);
        const std::int32_t start = flat ? 1 : 0;
        const std::int32_t step = flat ? 2 : 1;

        bool result = true;
        std::uint32_t mask = 1;
        for (std::int32_t i = 0; i < 6; ++i, mask <<= 1) {
            if (!result) {
                break;
            }
            if ((a_planes.activePlanes & mask) != 0) {
                bool allNegative = true;
                for (std::int32_t j = start; j < 8; j += step) {
                    if (!allNegative) {
                        break;
                    }
                    allNegative = (a_planes.cullingPlanes[i].WhichSide(verts[j]) == 2);
                }
                result = !allNegative;
            }
        }

        return result;
    }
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
