// Source exposure: mixed (the pinned image listing; the names here are guesses; skyrim/ai/combat/CombatPathingGoalPolicy.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below Stamped as a twin of matched 0xeeb4f0 (gamebryo/nimain/BSDynamicTriShape_eeb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// RefCounted: GUESS(low)
// Function8141b0, Owner8141b0: GUESS(low) STANDIN
// radius, center, unk10, unk28, unk44, unk68, unk70, unk74, unk78, unk7C: GUESS(low)
// CombatObject, NiPoint3: from skyrim/ai/combat/CombatPathingGoalPolicy.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/combat/CombatPathingGoalPolicy.h"
#include "BSDynamicTriShape_eeb4f0.h"

// The members of a search for cover; CombatCoverSearch is derived from it.
// The class keeps the placeholder name of the unit.
class Owner8141b0 : public CombatObject
{
public:
    void Function8141b0();

    std::uint8_t unk10[0x14];  // 0x10
    float radius;              // 0x24
    std::uint8_t unk28[0x10];  // 0x28
    NiPoint3 center;           // 0x38
    std::uint8_t unk44[0x1C];  // 0x44
    RefCounted* object;        // 0x60
    std::uint8_t unk68[0x8];   // 0x68
    std::uint32_t unk70;       // 0x70, the combat goal policies give a goal position when it is 0x10
    float unk74;               // 0x74, unk74 to unk7C: that position
    float unk78;               // 0x78
    float unk7C;               // 0x7C
};
static_assert(offsetof(Owner8141b0, center) == 0x38, "Owner8141b0 center offset");
static_assert(offsetof(Owner8141b0, object) == 0x60, "Owner8141b0 object offset");
static_assert(offsetof(Owner8141b0, unk74) == 0x74, "Owner8141b0 unk74 offset");
