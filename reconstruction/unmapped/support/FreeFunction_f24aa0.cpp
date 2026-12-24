// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; unmapped/leaves/ReturnLeaff241c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf24aa0 TriTriTestIntersect_f24aa0
// 0xf24be0 TriTriFindIntersect_f24be0
// CI hash: 0xf24aa0 ?TriTriTestIntersect_f24aa0@@YAHMPEAVNiAVObject_f24aa0@@0AEA_N@Z
// CI hash: 0xf24be0 ?TriTriFindIntersect_f24be0@@YAHMPEAVNiAVObject_f24aa0@@0_NAEAUIntersect@NiCollisionGroup_f24aa0@@AEA_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_1_o2.cpp:463
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_1_o2.cpp:609
// Adapted bodies: TriTriTestIntersect_f24aa0 (0x141be1580) and TriTriFindIntersect_f24be0 (0x141be16f0), from src/f4staging/f4blk_141be0000_1_o2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f24aa0.h"

// Tests every triangle of the first object against every triangle of the second; sets bCollision at the first pair that
// meets within fTime.
int TriTriTestIntersect_f24aa0(float fTime, NiAVObject_f24aa0* pkGeom1, NiAVObject_f24aa0* pkGeom2, bool& bCollision)
{
    NiCollisionData_f24aa0* pkData1 = static_cast<NiCollisionData_f24aa0*>(pkGeom1->GetCollisionObject());
    NiCollisionData_f24aa0* pkData2 = static_cast<NiCollisionData_f24aa0*>(pkGeom2->GetCollisionObject());
    if (!pkData1 || !pkData2) {
        return NiCollisionGroup_f24aa0::CONTINUE_COLLISIONS;
    }
    std::uint16_t usTris1 = pkData1->GetActiveTriangleCount();
    std::uint16_t usTris2 = pkData2->GetActiveTriangleCount();
    for (std::uint16_t first = 0; first < usTris1; first++) {
        for (std::uint16_t second = 0; second < usTris2; second++) {
            NiPoint3_f24aa0* apkP[3];
            if (!pkData1->GetWorldTriangle(first, apkP[0], apkP[1], apkP[2])) {
                continue;
            }
            NiPoint3_f24aa0* apkQ[3];
            if (!pkData2->GetWorldTriangle(second, apkQ[0], apkQ[1], apkQ[2])) {
                continue;
            }
            NiTriIntersect_f24aa0 kTI(apkP, pkData1->GetWorldVelocity(), apkQ, pkData2->GetWorldVelocity());
            if (kTI.Test(fTime)) {
                bCollision = true;
                return NiCollisionGroup_f24aa0::CONTINUE_COLLISIONS;
            }
        }
    }
    return NiCollisionGroup_f24aa0::CONTINUE_COLLISIONS;
}

// Finds every pair of triangles that meets within fTime, fills kIntr for it and lets the first object's callbacks decide
// whether the search goes on.
int TriTriFindIntersect_f24be0(float fTime, NiAVObject_f24aa0* pkGeom1, NiAVObject_f24aa0* pkGeom2, bool bCalcNormals,
                               NiCollisionGroup_f24aa0::Intersect& kIntr, bool& bCollision)
{
    NiCollisionData_f24aa0* pkData1 = static_cast<NiCollisionData_f24aa0*>(pkGeom1->GetCollisionObject());
    NiCollisionData_f24aa0* pkData2 = static_cast<NiCollisionData_f24aa0*>(pkGeom2->GetCollisionObject());
    if (!pkData1 || !pkData2) {
        return NiCollisionGroup_f24aa0::CONTINUE_COLLISIONS;
    }
    std::uint16_t usTris1 = pkData1->GetActiveTriangleCount();
    std::uint16_t usTris2 = pkData2->GetActiveTriangleCount();
    for (std::uint16_t first = 0; first < usTris1; first++) {
        for (std::uint16_t second = 0; second < usTris2; second++) {
            NiPoint3_f24aa0* apkP[3];
            if (!pkData1->GetWorldTriangle(first, apkP[0], apkP[1], apkP[2])) {
                continue;
            }
            NiPoint3_f24aa0* apkQ[3];
            if (!pkData2->GetWorldTriangle(second, apkQ[0], apkQ[1], apkQ[2])) {
                continue;
            }
            NiTriIntersect_f24aa0 kTI(apkP, pkData1->GetWorldVelocity(), apkQ, pkData2->GetWorldVelocity());
            if (kTI.Find(fTime, kIntr.fTime, kIntr.kPoint, bCalcNormals, &kIntr.kNormal0, &kIntr.kNormal1)) {
                kIntr.appkTri1 = apkP;
                kIntr.appkTri2 = apkQ;
                bCollision = true;
                int iRet = pkData1->FindCollisionProcessing(kIntr, pkData1->m_ePropagationMode, pkData2->m_ePropagationMode);
                if (iRet == NiCollisionGroup_f24aa0::TERMINATE_COLLISIONS) {
                    return NiCollisionGroup_f24aa0::TERMINATE_COLLISIONS;
                }
                if (iRet == NiCollisionGroup_f24aa0::BREAKOUT_COLLISIONS) {
                    return NiCollisionGroup_f24aa0::CONTINUE_COLLISIONS;
                }
            }
        }
    }
    return NiCollisionGroup_f24aa0::CONTINUE_COLLISIONS;
}
