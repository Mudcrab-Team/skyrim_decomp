// Source exposure: mixed (image RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x16083b0 (skyrim/interface/UI_Text2_16083b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// TextStyle: GUESS(low)
// Function15f50e0, Owner15f50e0: GUESS(low) STANDIN
// unk00, left, top, right, bottom, unk18, text, altText, style, useAltText: GUESS(low) STANDIN
#pragma once
#include "UI_Text2_16083b0.h"

class Owner15f50e0
{
public:
    float Function15f50e0();

    std::uint64_t unk00;
    // 08
    float left;
    float top;
    // 10
    float right;
    float bottom;
    std::uint64_t unk18[0x8];
    // 58
    std::string text;
    // 78
    std::string altText;
    // 98
    TextStyle style;
    // E0
    bool useAltText;
};

