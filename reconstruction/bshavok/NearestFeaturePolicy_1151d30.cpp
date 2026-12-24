// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x1151d30 NearestFeaturePolicy::ProcessLeaf
// CI hash: 0x1151d30 ?ProcessLeaf@NearestFeaturePolicy@@UEAAMPEBUMeshLeaf@@@Z
// Adapted bodies: none
#include "NearestFeaturePolicy_1151d30.h"

// Keeps the triangle if it is nearer; the result is the best distance.
float NearestFeaturePolicy::ProcessLeaf(const MeshLeaf* a_leaf)
{
    const MeshFace* candidate = a_leaf->face;
    hkVector4       foundPoint;
    hkVector4       foundNormal;
    const float     found = GetDistance(point, candidate->vertices[0]->position, candidate->vertices[1]->position, candidate->vertices[2]->position, &foundPoint, &foundNormal);
    if (found < distance) {
        distance = found;
        closest = foundPoint;
        normal = foundNormal;
        face = candidate;
    }
    return distance;
}
