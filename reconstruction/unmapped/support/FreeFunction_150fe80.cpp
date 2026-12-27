// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x150fe80 Function150fe80
// Adapted bodies: none
#include "FreeFunction_150fe80.h"

struct LightEntry
{
    std::uint8_t pad00[0x520];
    std::uint32_t shadowMapIndex;
};

struct ShadowNode
{
    std::uint8_t pad00[0x230];
    LightEntry** lights;
};

void Function150fe80(void* a_node, void* a_light, std::uint32_t a_start, std::uint32_t a_count)
{
    auto* node = static_cast<ShadowNode*>(a_node);
    auto* light = static_cast<LightEntry*>(a_light);
    for (std::uint32_t i = a_start; i < a_start + a_count; ++i)
    {
        LightEntry* prev = node->lights[i];
        if (prev && prev != light)
        {
            prev->shadowMapIndex = 0xFF;
        }
        node->lights[i] = light;
    }
}
