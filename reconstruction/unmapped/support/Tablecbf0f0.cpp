// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcbf0f0 Tablecbf0f0::FindOrInsert_cbf0f0
// CI hash: 0xcbf0f0 ?FindOrInsert_cbf0f0@Tablecbf0f0@@QEAA_KPEAXAEBUKeycbf0f0@@H@Z
#include "Tablecbf0f0.h"

std::uint64_t Tablecbf0f0::FindOrInsert_cbf0f0(void* a_allocator, const Keycbf0f0& a_key, std::int32_t a_value)
{
    // Keep at least half of the slots free.
    if ((size & 0x7FFFFFFF) * 2 > mask) {
        Grow_c67ce0(a_allocator, mask * 2 + 2);
    }

    std::uint32_t probe = Hash(a_key) & mask;
    while (true) {
        const std::uint64_t index = probe;
        if (IsEqual(slots[index].key, a_key)) {
            return index;
        }
        if (IsEmpty(slots[index].key)) {
            break;
        }
        probe = (probe + 1) & mask;
    }

    slots[probe].key = a_key;
    slots[probe].value = a_value;
    ++size;
    return probe;
}
