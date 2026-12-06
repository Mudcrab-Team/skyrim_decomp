// Near miss: 87.88% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the listing and community declarations only
// 0x3eb880 RaceItemArray3eb880::Function3eb880
// Adapted bodies: none
#include "include/3eb880/TESRace_3eb880.h"

void RaceItemArray3eb880::Function3eb880(RaceItem3eb880* const& a_item)
{
    std::uint32_t slot;
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> grower(this);
        slot = sizeHolder.AppendIndex(grower, capacity, sizeof(RaceItem3eb880*));
    }
    if (slot != static_cast<std::uint32_t>(-1)) {
        data[slot] = a_item;
    }
}
