// Source exposure: mixed (the pinned image listing; the public Fallout: New Vegas and Fallout 4 sibling decompilations; community headers; run-time type information; the sources of the included headers).
// Code origin: declarations follow the community headers and the cited sibling file; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesquest.cpp:1007
// TESQuest, BGSStoryManagerTreeForm: EXE_RTTI STANDIN; partial views, the merged ones lack GetQuestLog
// TESQuest::GetQuestLog, apListToFill, apQuest, abShowCompleted, abNewestFirst, abShowAll: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// lastVisitorID, QUEST_DATA, questDelayTime, flags, priority, questType, TESQuest::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuestStageItem, objConditions, nextQuest, logEntry, index, hasLogEntry, owner, owningStage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESQuest::IsCompleted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kCompletedBit, Unk_3B to Unk_3E, unk024, unk028: GUESS(low)
// TESForm, PlayerCharacter, questLog, BSSimpleList, g_player3230778: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"
#include "skyrim_shared/actors/PlayerCharacter_73f670.h"

class TESQuest;
class TESQuestStage;
struct TESConditionItem;

// One thing that happens at a stage of a quest, with the line it writes into the journal.
struct TESQuestStageItem
{
    TESConditionItem* objConditions;  // 00
    TESQuest*         nextQuest;      // 08
    std::uint32_t     logEntry;       // 10
    std::uint8_t      data;           // 14
    std::int8_t       index;          // 15
    bool              hasLogEntry;    // 16
    TESQuest*         owner;          // 18
    TESQuestStage*    owningStage;    // 20
};
static_assert(sizeof(TESQuestStageItem) == 0x28, "TESQuestStageItem size");

struct QUEST_DATA
{
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};
static_assert(sizeof(QUEST_DATA) == 0x8, "QUEST_DATA size");

class BGSStoryManagerTreeForm : public TESForm
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E

    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk024;         // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

class TESQuest : public BGSStoryManagerTreeForm
{
public:
    static constexpr std::uint32_t kCompletedBit = 1;

    // Collects the lines that the player has in the journal: those of one quest, or the last one of each quest.
    static void GetQuestLog(BSSimpleList<TESQuestStageItem*>* apListToFill, TESQuest* apQuest, bool abShowCompleted, bool abNewestFirst, bool abShowAll);  // compared: 0x3d0f00

    bool IsCompleted() const { return (static_cast<std::uint8_t>(data.flags) >> kCompletedBit) & 1; }

    std::uint64_t unk028[22];  // 028
    QUEST_DATA    data;        // 0D8
};
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
