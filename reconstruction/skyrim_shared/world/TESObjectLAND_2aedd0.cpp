// Source exposure: mixed (community headers through the merged TESObjectLAND_2aee30.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2aedd0 TESObjectLAND_2aedd0::Function2aedd0
// CI hash: 0x2aedd0 ?Function2aedd0@TESObjectLAND_2aedd0@@QEAA_NI@Z
// Adapted bodies: none
#include "TESObjectLAND_2aedd0.h"

// Returns the state that TESObjectLAND::Function2aee30 stores as the first flag of the quadrant a_quad.
bool TESObjectLAND_2aedd0::Function2aedd0(std::uint32_t a_quad)
{
    bool result = (g_landFlags >> 2) & 1;
    if (parentCell) {
        result = result || parentCell->Unk_2bf880(a_quad) ||
            (static_cast<std::uint8_t>((flags >> 10) & 1) && parentCell->unk94 - parentCell->unk98 == 0);
    }
    return result;
}
