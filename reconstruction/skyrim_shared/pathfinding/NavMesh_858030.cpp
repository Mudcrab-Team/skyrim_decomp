// Source exposure: mixed (the pinned image listing).
// Code origin: twin of the matched 0x4c0860 (reconstruction/skyrim_shared/pathfinding/NavMesh_4c0860.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x858030 NavMesh::Function858030
// CI hash: 0x858030 ?Function858030@NavMesh@@SAXPEAUNavMeshRefPointerArray858030@@II@Z
// Adapted bodies: none
#include "NavMesh_858030.h"

void NavMesh::Function858030(NavMeshRefPointerArray858030* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshRefPointer858030* const data = a_array->data;
    NavMeshRefPointer858030* entry = &data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        entry->~NavMeshRefPointer858030();
        ++entry;
    }
}
