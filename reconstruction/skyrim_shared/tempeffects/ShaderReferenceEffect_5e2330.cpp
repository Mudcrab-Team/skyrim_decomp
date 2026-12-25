// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5e2330 ShaderReferenceEffect_5e2330::PickWeighted
// Adapted bodies: none.
#include "ShaderReferenceEffect_5e2330.h"

#include <utility>

// Roll below the total weight and hand out the entry whose weight range holds the roll, leaving
// its slot empty; return an empty pointer when no entry holds it.
ResourcePtr_5e2330 ShaderReferenceEffect_5e2330::PickWeighted()
{
    const std::uint32_t total = totalWeight;
    std::uint32_t roll = GetRandom().Next_ce44e0(total);
    for (std::uint32_t i = 0; i < entryCount; ++i) {
        if (roll < weights[i]) {
            return std::move(entries[i]);
        }
        roll -= weights[i];
    }
    ResourcePtr_5e2330 none;
    return none;
}
