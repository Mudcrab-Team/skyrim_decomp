// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB declarations only. Stamped as a twin of matched 0x83f2f0 (skyrim/ai/combat/CombatMagicCasterCloak_83f2f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Owner8400c0: GUESS(low) STANDIN
// CombatMagicCaster: GUESS(low) STANDIN
#pragma once
#include "CombatMagicCasterCloak_83f2f0.h"

class Owner8400c0 : public CombatMagicCaster
{
public:
    Owner8400c0();
    ~Owner8400c0() override;
};
static_assert(sizeof(Owner8400c0) == 0x20, "Owner8400c0 size");
