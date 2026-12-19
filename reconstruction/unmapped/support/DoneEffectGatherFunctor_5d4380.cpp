// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x5d4380 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0x5d4380 DoneEffectGatherFunctor::Visit
// Adapted bodies: none
#include "DoneEffectGatherFunctor_5d4380.h"

std::uint32_t DoneEffectGatherFunctor::Visit(ActiveEffect* a_effect)
{
    if (!a_effect) {
        return 1;
    }
    const std::uint32_t shifted = a_effect->flags7C >> 18;
    if ((static_cast<std::uint8_t>(shifted) & 1U) != 0U) {
        DoneEffectArray& arr = effects;
        std::int32_t index;
        {
            DoneEffectMatcher matcher(&arr);
            index = arr.sub10.Find(&matcher, arr.size, sizeof(ActiveEffect*));
        }
        if (index != -1) {
            arr.data[static_cast<std::uint32_t>(index)] = a_effect;
        }
    }
    return 1;
}
