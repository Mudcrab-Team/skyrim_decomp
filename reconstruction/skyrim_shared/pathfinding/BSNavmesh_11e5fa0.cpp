// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11e5fa0 BSNavmesh_11e5fa0::UpdateEntry
// Adapted bodies: none.
#include "BSNavmesh_11e5fa0.h"

// Finds the entry with the given id and hands its slot on; false when no entry has that id.
bool BSNavmesh_11e5fa0::UpdateEntry(const std::uint64_t& a_id, void* a_context)
{
    ThreadMarkerGuard_11e5fa0 marker(0x4C);
    std::uint32_t index = FindEntry(a_id);
    if (index == 0xFFFFFFFF) {
        return false;
    }
    return UpdateEntryAt_11e6050(index, a_context);
}
