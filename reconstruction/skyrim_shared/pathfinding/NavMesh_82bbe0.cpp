// Source exposure: mixed (the pinned image listing).
// Code origin: twin of the matched 0x4c0860 (reconstruction/skyrim_shared/pathfinding/NavMesh_4c0860.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x82bbe0 NavMesh::Function82bbe0
// CI hash: 0x82bbe0 ?Function82bbe0@NavMesh@@SAXPEAUNavMeshRefPointerArray82bbe0@@II@Z
// Adapted bodies: none
#include "NavMesh_82bbe0.h"

void NavMesh::Function82bbe0(NavMeshRefPointerArray82bbe0* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshRefPointer82bbe0* const data = a_array->data;
    NavMeshRefPointer82bbe0* entry = &data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        entry->~NavMeshRefPointer82bbe0();
        ++entry;
    }
}
