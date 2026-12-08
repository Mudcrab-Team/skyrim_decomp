// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, Character::sub_1406214F0: CRASHLOGGER_PDB(59818@2026.10.24)
// ValueSlots, ValueSlots::Lookup, Character::unk00, Character::slots, Character::slot18, Character::slot19, Character::slot1a, Character::slot25, a_index: GUESS(low); four indices have fixed three-float slots, the rest go to the lookup
#pragma once

#include <cstdint>
#include <cstddef>

class ValueSlots
{
public:
    float* Lookup(std::int32_t a_index);

    std::uint8_t unk00[0x28];
};

class Character
{
public:
    float* sub_1406214F0(std::int32_t a_index);

    std::uint8_t unk00[0x208];
    ValueSlots slots;
    float slot18[3];
    float slot19[3];
    float slot1a[3];
    float slot25[3];
};

static_assert(offsetof(Character, slots) == 0x208, "slots offset");
static_assert(offsetof(Character, slot25) == 0x254, "slot25 offset");
