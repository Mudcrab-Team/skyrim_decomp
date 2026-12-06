// Source exposure: mixed (pinned image listing; community-declared NiExtraData base).
// Code origin: original, from the pinned image listing; NiExtraData base is a layout stand-in. Stamped as a twin of matched 0x1004c10 (gamebryo/nimain/BSNonUniformScaleExtraData_1004c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionfbc010, Ownerfbc010: GUESS(low) STANDIN
// NiExtraData, unk18, unk1c, unk20: GUESS(low) STANDIN
#pragma once
#include "BSNonUniformScaleExtraData_1004c10.h"

class Ownerfbc010 : public NiExtraData
{
public:
    void Functionfbc010(Ownerfbc010* a_dest);  // 0xfbc010

    unsigned char padTwin18[56];
    std::uint32_t unk18;  // 50
    std::uint32_t unk1c;  // 54
    std::uint32_t unk20;  // 58
};

static_assert(offsetof(Ownerfbc010, unk18) == 0x50, "unk18 offset");

static_assert(offsetof(Ownerfbc010, unk1c) == 0x54, "unk1c offset");

static_assert(offsetof(Ownerfbc010, unk20) == 0x58, "unk20 offset");
