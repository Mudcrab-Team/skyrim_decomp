// Source exposure: mixed (the pinned image listing).
// Code origin: twin of the matched 0x4c0860 (reconstruction/skyrim_shared/pathfinding/NavMesh_4c0860.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x78c030 NavMesh::Function78c030
// CI hash: 0x78c030 ?Function78c030@NavMesh@@SAXPEAUNavMeshRefPointerArray78c030@@II@Z
// Adapted bodies: none
#include "NavMesh_78c030.h"

void NavMesh::Function78c030(NavMeshRefPointerArray78c030* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshRefPointer78c030* const data = a_array->data;
    NavMeshRefPointer78c030* entry = &data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        entry->~NavMeshRefPointer78c030();
        ++entry;
    }
}
