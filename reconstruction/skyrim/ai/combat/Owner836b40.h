// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x836880 (skyrim/ai/combat/CombatMagicCasterLight_836880): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// CombatMagicTarget: GUESS(low)
// Function836b40, Owner836b40: GUESS(low) STANDIN
// unk00: GUESS(low) STANDIN
#pragma once
#include "CombatMagicCasterLight_836880.h"

class Owner836b40
{
public:
    // Casts only while ready and the target is not reachable already.
    bool Function836b40(CombatMagicTarget* target);

    bool IsReady(CombatMagicTarget* target);
    bool CanReach(CombatMagicTarget* target);

    std::uint64_t unk00;
};

