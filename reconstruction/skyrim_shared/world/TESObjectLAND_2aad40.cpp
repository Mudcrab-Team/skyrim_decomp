// Source exposure: mixed (community declarations and permitted sibling declarations through the merged header; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x2aad90 (reconstruction/skyrim_shared/world/TESObjectLAND_2aad90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2aad40 TESObjectLAND_2aad40::FindQuadTexture
// CI hash: 0x2aad40 ?FindQuadTexture@TESObjectLAND_2aad40@@QEBAHEPEBVTESLandTexture@@@Z
// Adapted bodies: the compared body, from its twin 0x2aad90 (reconstruction/skyrim_shared/world/TESObjectLAND_2aad90.cpp)
#include "TESObjectLAND_2aad40.h"

// Finds which of the first five texture slots of a quadrant holds the texture; -1 when none does.
std::int32_t TESObjectLAND_2aad40::FindQuadTexture(std::uint8_t a_quadrant, const TESLandTexture* a_texture) const
{
    if (!a_texture || a_quadrant >= 4) {
        return -1;
    }
    LoadedLandData* data = loadedData;
    if (!data) {
        return -1;
    }
    std::uint32_t index = 0;
    TESLandTexture* const* texture = data->quadTextures[a_quadrant];
    while (index < 5) {
        if (*texture == a_texture) {
            return index;
        }
        ++index;
        ++texture;
    }
    return -1;
}
