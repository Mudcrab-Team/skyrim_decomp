// Source exposure: mixed (community declarations; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the comparison shape follows the
// accepted BSMultiBoundAABB::IsEqual and BSMultiBoundSphere::IsEqual units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10025e0 BSMultiBoundCapsule::IsEqual
// Adapted bodies: none.
#include "BSMultiBoundCapsule_10025e0.h"

// IsEqual: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24)
static bool PointsEqual(const NiPoint3& a_lhs, const NiPoint3& a_rhs)
{
    return a_lhs.x == a_rhs.x && a_lhs.y == a_rhs.y && a_lhs.z == a_rhs.z;
}

// Compares the shared shape data, both capsule end points and the radius.
bool BSMultiBoundCapsule::IsEqual(NiObject* a_object)
{
    bool equal = IsEqualBase(reinterpret_cast<NiObject*>(this), a_object);
    if (equal) {
        auto other = reinterpret_cast<BSMultiBoundCapsule*>(a_object);
        const bool pointsA = PointsEqual(pointA, other->pointA);
        const bool pointsB = PointsEqual(pointB, other->pointB);
        equal = pointsA & pointsB;
        if (radius != other->radius) {
            equal = false;
        }
    }
    return equal;
}
