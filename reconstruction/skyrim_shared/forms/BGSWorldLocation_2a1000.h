// Source exposure: mixed (sibling source, fo4-private@1b765c70, through the merged twin; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x2a0fa0 (reconstruction/skyrim_shared/forms/BGSWorldLocation_2a0fa0.cpp).
// SPDX-License-Identifier: CC0-1.0
// BGSWorldLocation_2a1000: STANDIN GUESS(low); the merged BGSWorldLocation plus the member function compared here
// BGSWorldLocation_2a1000::GetModifiedDistance, a_other, a_scale: GUESS(low)
// BGSWorldLocation_2a1000::GetModifiedDistance: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through reconstruction/skyrim_shared/forms/BGSWorldLocation_2a0fa0.cpp
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/World/BGSWorldLocation.cpp:132
#pragma once

#include "skyrim_shared/forms/BGSWorldLocation_2a0fa0.h"

class BGSWorldLocation_2a1000 : public BGSWorldLocation
{
public:
    float GetModifiedDistance(const BGSWorldLocation& a_other, const NiPoint3& a_scale) const;
};
static_assert(sizeof(BGSWorldLocation_2a1000) == sizeof(BGSWorldLocation), "the view adds no storage");
