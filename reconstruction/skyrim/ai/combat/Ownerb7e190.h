// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only Stamped as a twin of matched 0xeebf20 (skyrim/ai/combat/CombatGroupDetectionListener): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerb7e190: GUESS(low) STANDIN
// DetectionListener, unknown10: GUESS(low) STANDIN
#pragma once
#include "CombatGroupDetectionListener.h"

class Ownerb7e190 : public DetectionListener
{
public:
    ~Ownerb7e190() override;  // 00
    virtual void Unk_02();
    virtual void Unk_05(void);  // 01

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown10[0x8];  // 10
};

static_assert(sizeof(Ownerb7e190) == 0x18, "Ownerb7e190 size");
