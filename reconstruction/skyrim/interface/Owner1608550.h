// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x1608410 (skyrim/interface/UI_Text2_1608410): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// newColor: GUESS(low)
// Function1608550, Owner1608550: GUESS(low) STANDIN
// gap08, gap1C: GUESS(low) STANDIN
#pragma once
#include "UI_Text2_1608410.h"

class Owner1608550
{
public:
    virtual ~Owner1608550();

    // Takes a new text colour; the rendered text is dropped so it is drawn again in that colour.
    void Function1608550(const NiColorA& newColor);

    // Lets go of the rendered text (defined outside this unit).
    void DropRenderedText()
    {
        if (renderedText) {
            renderedText->Release();
        }
        renderedText = nullptr;
    }

    std::uint32_t     gap08;
    // 0C
    NiColorA          color;
    std::uint8_t      gap1C[0xBC];
    // D8
    GRefCountNTSImpl* renderedText;
};
static_assert(offsetof(Owner1608550, color) == 0xC, "the colour sits at 0x0C");
static_assert(offsetof(Owner1608550, renderedText) == 0xD8, "the rendered text sits at 0xD8");
