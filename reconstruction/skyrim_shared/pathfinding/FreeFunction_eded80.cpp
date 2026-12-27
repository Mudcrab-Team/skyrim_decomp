// Source exposure: mixed (the pinned image listing; skyrim_shared/pathfinding/NavMesh_4bc4b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xeded80 TransformPoints_eded80
// CI hash: 0xeded80 ?TransformPoints_eded80@@YAXAEBUMatrix4bc4b0@@AEBUPoint4bc4b0@@IPEBU2@PEAU2@@Z
// Labels: in the unit's header.
// Adapted bodies: none
#include "FreeFunction_eded80.h"

// Turns and moves every point of in; the results go to out.
void TransformPoints_eded80(const Matrix4bc4b0& rotation, const Point4bc4b0& translation, unsigned int pointCount,
    const Point4bc4b0* in, Point4bc4b0* out)
{
    for (unsigned int i = 0; i < pointCount; ++i) {
        out[i].x = translation.x + rotation.entry[0][0] * in[i].x + rotation.entry[0][1] * in[i].y + rotation.entry[0][2] * in[i].z;
        out[i].y = translation.y + rotation.entry[1][0] * in[i].x + rotation.entry[1][1] * in[i].y + rotation.entry[1][2] * in[i].z;
        out[i].z = translation.z + rotation.entry[2][0] * in[i].x + rotation.entry[2][1] * in[i].y + rotation.entry[2][2] * in[i].z;
    }
}
