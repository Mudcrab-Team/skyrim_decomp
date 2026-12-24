// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_o2.cpp:503
// SPDX-License-Identifier: CC0-1.0
// 0x1243d70 FindArcMidPoint
// CI hash: 0x1243d70 ?FindArcMidPoint@@YA_NAEBUBSPathSmootherPOV@@AEBUAngleSinCosArc@@AEBUBSFastNavmeshEdgeLocation@@AEAUAngleSinCos@@AEAU3@@Z
// Adapted bodies: FindArcMidPoint, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_o2.cpp (CC0-1.0).
#include "BSPathSmootherPOV_1243d70.h"

// Turns the start angle by half the length of the arc and checks that half against the mesh.
bool FindArcMidPoint(const BSPathSmootherPOV& a_pov, const AngleSinCosArc& a_arc, const BSFastNavmeshEdgeLocation& a_startLocation, AngleSinCos& a_midAngle, BSFastNavmeshEdgeLocation& a_midLocation)
{
    const float length = a_arc.GetAngleLength();
    a_midAngle = a_arc.Start + (a_arc.Dir == AD_CCW ? AngleSinCos(length * 0.5f) : AngleSinCos(length * -0.5f));
    const AngleSinCosArc half(a_arc.Start, a_midAngle, a_arc.Dir);
    return BSPathSmootherRayCast::SimpleCheckArcAgainstNavMesh(a_startLocation, a_pov.SphereData, half, a_midLocation);
}
