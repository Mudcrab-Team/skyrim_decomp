// Source exposure: mixed (the pinned image listing; through ConvexHullView_10f3d30.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10f3da0 ConvexHullView::GetSupport
// CI hash: 0x10f3da0 ?GetSupport@ConvexHullView@@SAMPEAXAEBUhkVector4@@@Z
// Adapted bodies: none
#include "ConvexHullView_10f3da0.h"

// How far the hull reaches in a direction.
float ConvexHullView::GetSupport(void* a_hull, const hkVector4& a_direction)
{
    hkVector4 vertex;
    GetSupportVertex(a_hull, a_direction, vertex);
    return PlaneDistance(a_direction, vertex);
}
