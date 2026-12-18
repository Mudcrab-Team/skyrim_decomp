// Source exposure: mixed (pinned image listing and authorized sibling hints).
// Code origin: Stamped as a twin of matched 0x82e2e0 (skyrim/ai/combat/CombatInventoryItemTorch_82e2e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// GetMaxRange: SIBLING(fo4-private@1b765c70, author-permission)
// GetMaxRange: Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatInventoryItem.cpp:370
// unknown00, maxRange: STANDIN GUESS(low)
// Function32b5c0, Owner32b5c0: GUESS(low) STANDIN
#pragma once
#include "CombatInventoryItemTorch_82e2e0.h"

class Owner32b5c0
{
public:
    float Function32b5c0() const;
private:
    std::uint64_t unknown00[1];
    float maxRange;
};
