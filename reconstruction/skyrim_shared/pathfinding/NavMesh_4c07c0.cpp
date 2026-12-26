// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: CC0-1.0
// 0x4c07c0 NavMesh::Function4c07c0
// Adapted bodies: none
#include "NavMesh_4c07c0.h"

void NavMesh::Function4c07c0(NavMeshEntryArray4c07c0* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshEntry4c07c0* entry = &a_array->data[a_start];
    if (a_count != 0) {
        EntryCountdown countdown{ a_count };
        do {
            entry->lo = 0;
            entry->hi = 0;
            ++entry;
        } while (--countdown.remaining != 0);
    }
}