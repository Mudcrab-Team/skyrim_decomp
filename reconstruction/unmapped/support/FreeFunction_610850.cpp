// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x610850 Function610850
#include "FreeFunction_610850.h"

// Appends the four entries that belong to the platform kind and returns the new array size.
std::uint32_t Function610850(void*, EntryArray_610850& a_out)
{
    const std::int32_t  kind = g_platform_31e0138->kind;
    const Entry_610850* entries = g_entries_3220b70;
    switch (kind) {
    case 3:
        entries = g_entries_3220d70;
        break;
    case 6:
        entries = g_entries_3220c70;
        break;
    }
    for (std::uint32_t i = 0; i < kEntryCount_610850; ++i) {
        a_out.Add(entries[i]);
    }
    return a_out.size;
}
