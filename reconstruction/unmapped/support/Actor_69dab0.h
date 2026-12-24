// Source exposure: mixed (names and declarations from the sibling decompilation and community headers; the pinned image listing; skyrim_shared/actors/Actor_67ea40.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Actor_69dab0::CalculateCrimeGold.
// CRIME_TYPE, CRIME_NONE, CRIME_STEAL, CRIME_PICKPOCKET, CRIME_TRESPASS, CRIME_ATTACK, CRIME_MURDER, CRIME_ESCAPE, FACTION_CRIME_DATA_VALUES, usMurderCrimeGold, usAssaultCrimeGold, usTrespassCrimeGold, usPickpocketCrimeGold, fStealCrimeGoldMult, usEscapeCrimeGold, TESFaction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor_69dab0, Actor_69dab0::CalculateCrimeGold, CRIME_WEREWOLF, usWerewolfCrimeGold, CrimeValues, unk00, unk0A: GUESS(low)
// eCrimeType, fGold, fMult, pCrimeFaction, pFaction, self, uiValue, usGold, values: GUESS(low) STANDIN; placeholder names
// Character, GetCrimeFaction_1405DA660: from skyrim_shared/actors/Actor_67ea40.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Actor_67ea40.h"

// The kinds of crime that carry a bounty.
enum CRIME_TYPE
{
    CRIME_NONE = -1,
    CRIME_STEAL = 0,
    CRIME_PICKPOCKET = 1,
    CRIME_TRESPASS = 2,
    CRIME_ATTACK = 3,
    CRIME_MURDER = 4,
    CRIME_ESCAPE = 5,
    CRIME_WEREWOLF = 6
};

// The bounty a faction sets for each kind of crime.
struct FACTION_CRIME_DATA_VALUES
{
    std::uint16_t unk00;                  // 00
    std::uint16_t usMurderCrimeGold;      // 02
    std::uint16_t usAssaultCrimeGold;     // 04
    std::uint16_t usTrespassCrimeGold;    // 06
    std::uint16_t usPickpocketCrimeGold;  // 08
    std::uint16_t unk0A;                  // 0A
    float         fStealCrimeGoldMult;    // 0C
    std::uint16_t usEscapeCrimeGold;      // 10
    std::uint16_t usWerewolfCrimeGold;    // 12
};
static_assert(sizeof(FACTION_CRIME_DATA_VALUES) == 0x14, "FACTION_CRIME_DATA_VALUES size");

// Partial view of a faction: its bounty values.
class TESFaction
{
public:
    std::uint8_t              unk00[0x90];  // 00
    FACTION_CRIME_DATA_VALUES CrimeValues;  // 90
};
static_assert(offsetof(TESFaction, CrimeValues) == 0x90, "TESFaction::CrimeValues offset");

// Partial view of an actor, used for the bounty of its crimes.
class Actor_69dab0
{
public:
    std::uint16_t CalculateCrimeGold(CRIME_TYPE eCrimeType, TESFaction* pFaction, std::uint32_t uiValue);
};
