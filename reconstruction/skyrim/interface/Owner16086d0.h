// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x15f49a0 (skyrim/interface/UI_Text_15f49a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// wrap: GUESS(low)
// Function16086d0, Owner16086d0: GUESS(low) STANDIN
// kNoTint, gap00, gapA4, gapBB: GUESS(low) STANDIN
#pragma once
#include "UI_Text_15f49a0.h"

class Owner16086d0
{
public:
    // The tint value that means no tint is set.
    static constexpr std::uint32_t kNoTint = 0xCCFF00FF;

    void Function16086d0(bool wrap);

    // Drops the cached rendered text so the next draw rebuilds it.
    void ReleaseRendered()
    {
        if (rendered != nullptr) {
            rendered->Release();
        }
        rendered = nullptr;
    }

    std::uint8_t      gap00[0xa0];
    // 0xA0
    std::int32_t      textStyle;
    std::uint8_t      gapA4[0x16];
    // 0xBA
    bool              wrapFlag;
    std::uint8_t      gapBB[0x15];
    // 0xD0
    std::uint32_t     tintColor;
    // 0xD8
    GRefCountNTSImpl* rendered;
};
static_assert(offsetof(Owner16086d0, tintColor) == 0xd0, "tint offset");
static_assert(offsetof(Owner16086d0, rendered) == 0xd8, "cached text offset");
