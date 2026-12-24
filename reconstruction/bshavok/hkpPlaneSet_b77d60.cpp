// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb77d60 hkpPlaneSet::AddPlane
// CI hash: 0xb77d60 ?AddPlane@hkpPlaneSet@@QEAAXAEBUhkVector4@@0M@Z
// Adapted bodies: none
#include "hkpPlaneSet_b77d60.h"

// Adds a weighted plane at the end.
void hkpPlaneSet::AddPlane(const hkVector4& a_point, const hkVector4& a_normal, float a_weight)
{
    WeightedPlane& plane = planes.ExpandOne(g_containerHeapAllocator);
    plane.point = a_point;
    const __m128 normal = a_normal.quad;
    plane.weight = a_weight;
    plane.normal.quad = normal;
}
