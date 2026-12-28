// Source exposure: mixed (the pinned image listing; community declarations; a sibling body; the included headers skyrim_shared/world/ImageSpaceData1536ac0.h, skyrim_shared/sky/Sky_415540.h, skyrim_shared/forms/TESForm_2e1810.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; community names with our declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpace, TESImageSpace::data, TESWeather, TESWeather::imageSpaces, Sky: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// UseDefault, a_imageSpace, TESWeather::GetImageSpace, TESWeather::unk00, kDefaultImageSpaceID, kImageSpaceTimes, Sky::Function4158d0, a_time, a_blendTime, a_blend, a_timeWeight, g_imageSpaceData31df470, imageSpace: GUESS(low)
// ImageSpaceData1536ac0: from skyrim_shared/world/ImageSpaceData1536ac0.h, labelled there
// TESForm, TESForm::LookupByID: from skyrim_shared/forms/TESForm_2e1810.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_1_f5.cpp:345 resembles Sky::Function4158d0 (CC0-1.0); nothing was adapted from it
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../forms/TESForm_2e1810.h"
#include "../world/ImageSpaceData1536ac0.h"
#include "Sky_415540.h"

class TESImageSpace : public TESForm
{
public:
    ImageSpaceData1536ac0 data;  // 20
};

// guess: the number of the image space used where a weather names none.
constexpr std::uint32_t kDefaultImageSpaceID = 0x167;
// The times of day a weather names an image space for.
constexpr std::uint32_t kImageSpaceTimes = 4;

// Takes the default image space where none was found, as it is when there is no weather to ask.
inline void UseDefault(TESImageSpace*& a_imageSpace)
{
    if (!a_imageSpace) {
        a_imageSpace = dynamic_cast<TESImageSpace*>(TESForm::LookupByID(kDefaultImageSpaceID));
    }
}

class TESWeather
{
public:
    // The weather's image space for a time of day, or the default one.
    TESImageSpace* GetImageSpace(std::uint32_t a_time) const
    {
        TESImageSpace* const imageSpace = imageSpaces[a_time];
        return imageSpace ? imageSpace : dynamic_cast<TESImageSpace*>(TESForm::LookupByID(kDefaultImageSpaceID));
    }

    std::uint8_t   unk00[0x7D8];                   // 000
    TESImageSpace* imageSpaces[kImageSpaceTimes];  // 7D8
};
static_assert(offsetof(TESWeather, imageSpaces) == 0x7D8, "TESWeather::imageSpaces offset");

extern ImageSpaceData1536ac0 g_imageSpaceData31df470;  // data at 0x31df470
