// Source exposure: mixed (the pinned image listing).
// Code origin: twin of the matched 0x4c0860 (reconstruction/skyrim_shared/pathfinding/NavMesh_4c0860.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x564b00 NavMesh::Function564b00
// CI hash: 0x564b00 ?Function564b00@NavMesh@@SAXPEAUNavMeshRefPointerArray564b00@@II@Z
// Adapted bodies: none
#include "NavMesh_564b00.h"

void NavMesh::Function564b00(NavMeshRefPointerArray564b00* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshRefPointer564b00* const data = a_array->data;
    NavMeshRefPointer564b00* entry = &data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        entry->~NavMeshRefPointer564b00();
        ++entry;
    }
}
