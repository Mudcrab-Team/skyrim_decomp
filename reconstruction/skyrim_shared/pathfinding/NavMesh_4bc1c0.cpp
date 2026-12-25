// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4bc1c0 NavMesh_4bc1c0::CopyInto
// Adapted bodies: none.
#include "NavMesh_4bc1c0.h"

// Copies the shared data and every part of this navmesh into a_dest.
void NavMesh_4bc1c0::CopyInto(NavMesh_4bc1c0*& a_dest) const
{
    a_dest->shared = shared;
    part38.CopyInto_4bf7c0(a_dest->part38);
    part50.CopyInto_4bf610(a_dest->part50);
    part68.CopyInto_4bf410(a_dest->part68);
    partB0.CopyInto_4bef40(a_dest->partB0);
    partC8.CopyInto_11ddcf0(a_dest->partC8);
    partF8.CopyInto_4bf9c0(a_dest->partF8);
    part98.CopyInto_4bf0f0(a_dest->part98);
}
