// Source exposure: mixed (pinned image listing; community lock declarations).
// Code origin: original reconstruction from the pinned image listing
// CombatTargetLocationSearch, unk10, unk70, Sub199fa0: GUESS(low); shapes read from the listing
// BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstdint>
#include "../../../bscore/BSSpinLock.h"

class CombatTargetLocationSearch;

void Sub199fa0(BSSpinLock** a_out, void* a_source);

class CombatTargetLocationSearch
{
public:
    void Function859fe0();

    std::uint8_t unk00[0x10];  // 00
    void* unk10;              // 10
    std::uint8_t unk18[0x58];  // 18
    std::uint8_t unk70;       // 70
};
