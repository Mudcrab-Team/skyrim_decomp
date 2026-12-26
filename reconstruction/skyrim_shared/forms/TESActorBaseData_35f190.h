// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original declarations; the layouts follow the community headers and hold for the compared functions of the units that include this
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESActorBaseData, ACTOR_BASE_DATA, FACTION_RANK, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride, actorData, deathItem, voiceType, baseTemplateForm, factions, faction, rank: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBaseData::changeFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// TESActorBaseData::GetLevel: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); const as CommonLibSSE-NG declares it (RE/T/TESActorBaseData.h)
// TESActorBaseData::Function1dd430, a_level: GUESS(low); named as the merged unit skyrim_shared/forms/TESActorBaseData_1dd430.h does; presumably sets the level
// BGSVoiceType, TESFaction, TESLevItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations only
// unk3C: GUESS(low)
// BaseFormComponent, TESForm: from skyrim_shared/refs/TESObjectREFR_3691f0.h, labelled there
// BSTArray: from bscore/BSTArray_73c7e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_73c7e0.h"
#include "../refs/TESObjectREFR_3691f0.h"

class BGSVoiceType;
class TESFaction;
class TESLevItem;

struct ACTOR_BASE_DATA
{
    std::uint32_t actorBaseFlags;    // 00
    std::int16_t  magickaOffset;     // 04
    std::int16_t  staminaOffset;     // 06
    std::uint16_t level;             // 08
    std::uint16_t calcLevelMin;      // 0A
    std::uint16_t calcLevelMax;      // 0C
    std::uint16_t speedMult;         // 0E
    std::uint16_t baseDisposition;   // 10
    std::uint16_t templateUseFlags;  // 12
    std::int16_t  healthOffset;      // 14
    std::int16_t  bleedoutOverride;  // 16
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA size");

struct FACTION_RANK
{
    TESFaction* faction;  // 00
    std::int8_t rank;     // 08
};

// The part of an actor base that holds its level, its other basic numbers and its factions.
class TESActorBaseData : public BaseFormComponent
{
public:
    std::uint16_t GetLevel() const;                       // callee at 0x1dd3b0
    void          Function1dd430(std::uint16_t a_level);  // callee at 0x1dd430

    ACTOR_BASE_DATA        actorData;         // 08
    TESLevItem*            deathItem;         // 20
    BGSVoiceType*          voiceType;         // 28
    TESForm*               baseTemplateForm;  // 30
    std::uint32_t          changeFlags;       // 38
    std::uint32_t          unk3C;             // 3C
    BSTArray<FACTION_RANK> factions;          // 40
};
static_assert(offsetof(TESActorBaseData, factions) == 0x40, "TESActorBaseData::factions offset");
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");
