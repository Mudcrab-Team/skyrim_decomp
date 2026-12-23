// Source exposure: mixed (community declarations and permitted sibling declarations through the merged header; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x2aad90 (reconstruction/skyrim_shared/world/TESObjectLAND_2aad90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND_2aad40: STANDIN GUESS(low); the merged TESObjectLAND plus the member function compared here
// TESObjectLAND_2aad40::FindQuadTexture, a_quadrant, a_texture: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/world/TESObjectLAND_2aad90.h"

class TESObjectLAND_2aad40 : public TESObjectLAND
{
public:
    std::int32_t FindQuadTexture(std::uint8_t a_quadrant, const TESLandTexture* a_texture) const;
};
static_assert(sizeof(TESObjectLAND_2aad40) == sizeof(TESObjectLAND), "the view adds no storage");
