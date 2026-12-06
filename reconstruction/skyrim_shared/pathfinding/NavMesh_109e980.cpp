// Source exposure: mixed (the pinned image listing).
// Code origin: twin of the matched 0x4c0860 (reconstruction/skyrim_shared/pathfinding/NavMesh_4c0860.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x109e980 NavMesh::Function109e980
// CI hash: 0x109e980 ?Function109e980@NavMesh@@SAXPEAUNavMeshRefPointerArray109e980@@II@Z
// Adapted bodies: none
#include "NavMesh_109e980.h"

void NavMesh::Function109e980(NavMeshRefPointerArray109e980* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshRefPointer109e980* const data = a_array->data;
    NavMeshRefPointer109e980* entry = &data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        entry->~NavMeshRefPointer109e980();
        ++entry;
    }
}
