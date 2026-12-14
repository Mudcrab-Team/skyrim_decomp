// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, Character::Function6ae380, Character::Function6ae3e0, Character::unk00, Character::race, a_index, a_arg: GUESS(low)
// TESRace, TESRace::GetMovementType, BGSMovementType: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); minimal views
#pragma once

#include <cstdint>
#include <cstddef>

class BGSMovementType;

class TESRace
{
public:
    BGSMovementType* GetMovementType(std::int32_t a_index);
};

class Character
{
public:
    bool Function6ae380(std::int32_t a_index, void* a_arg);
    bool Function6ae3e0(BGSMovementType* a_type, void* a_arg);

    std::uint8_t unk00[0x1f8];
    TESRace* race;
};

static_assert(offsetof(Character, race) == 0x1f8, "race offset");
