// Source exposure: mixed (local binary analysis; symbol layouts; pinned-image observations).
// Code origin: original; helper resets one morph target from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMorphData, MorphTarget, m_aTargetVerts, m_kName, m_fLegacyWeight, m_spLegacyInterpolator: SYMBOLS(fo4-pdb); partial layout from the pinned image observations
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionf81910: GUESS(low); helper clearing a morph target's pointers and weight
#pragma once

#include <cstdint>

struct BSFixedString
{
    const char* data;  // 00
};

class NiMorphData
{
public:
    struct MorphTarget
    {
        void*         m_aTargetVerts;           // 00
        BSFixedString m_kName;                  // 08
        float         m_fLegacyWeight;          // 10
        std::uint32_t m_pad14;                  // 14
        void*         m_spLegacyInterpolator;   // 18
    };
    static_assert(sizeof(MorphTarget) == 0x20, "morph target layout");

    static MorphTarget* Functionf81910(MorphTarget* a_target);
};
