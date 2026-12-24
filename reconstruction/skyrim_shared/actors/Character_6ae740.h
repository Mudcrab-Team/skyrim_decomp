// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the movement types are the merged forms/ConcreteFormFactory_393090.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, race, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRace::GetMovementType, BGSDefaultObjectManager::GetDefaultMovementType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Character::GetMaxSpeeds6ae740, Character::GetTypeData6ae5c0, Character::Function6a6dd0, CopySpeeds: GUESS(low)
// a_speeds, a_typeData, a_index, a_to, a_from, direction, pace, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/ConcreteFormFactory_393090.h"

class TESRace
{
public:
    BGSMovementType* GetMovementType(std::int32_t a_index);  // callee at 0x3e64a0, declared only
};

class BGSDefaultObjectManager
{
public:
    static BGSMovementType* GetDefaultMovementType(std::int32_t a_index);  // callee at 0x393860, declared only
};

// Copies the speeds one by one.
inline void CopySpeeds(Movement::MaxSpeeds& a_to, const Movement::MaxSpeeds& a_from)
{
    for (std::uint32_t direction = 0; direction < Movement::SPEED_DIRECTIONS::kTotal; ++direction) {
        for (std::uint32_t pace = 0; pace < Movement::MaxSpeeds::kTotal; ++pace) {
            a_to.speeds[direction][pace] = a_from.speeds[direction][pace];
        }
    }
    a_to.rotateWhileMovingRun = a_from.rotateWhileMovingRun;
}

// The merged views of Character lack the race.
class Character
{
public:
    bool GetMaxSpeeds6ae740(Movement::MaxSpeeds& a_speeds);    // compared: 0x6ae740
    bool GetTypeData6ae5c0(Movement::TypeData& a_typeData);    // callee at 0x6ae5c0, declared only
    std::uint32_t Function6a6dd0() const;                      // callee at 0x6a6dd0, merged in Character_6a6dd0.cpp

    std::uint8_t unk00[0x1F8];  // 00
    TESRace*     race;          // 1F8
};
static_assert(offsetof(Character, race) == 0x1F8, "Character::race offset");
