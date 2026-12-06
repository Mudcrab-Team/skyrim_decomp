// Source exposure: mixed (the pinned image listing).
// Code origin: twin of the matched 0x4c0860 (reconstruction/skyrim_shared/pathfinding/NavMesh_4c0860.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x10c2580 NavMesh::Function10c2580
// CI hash: 0x10c2580 ?Function10c2580@NavMesh@@SAXPEAUNavMeshRefPointerArray10c2580@@II@Z
// Adapted bodies: none
#include "NavMesh_10c2580.h"

void NavMesh::Function10c2580(NavMeshRefPointerArray10c2580* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshRefPointer10c2580* const data = a_array->data;
    NavMeshRefPointer10c2580* entry = &data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        entry->~NavMeshRefPointer10c2580();
        ++entry;
    }
}
