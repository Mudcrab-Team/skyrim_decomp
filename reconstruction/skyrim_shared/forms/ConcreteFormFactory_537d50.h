// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, BGSStoryManagerNodeBase, containers and the CreateImpl body: from ConcreteFormFactory_535910.h and the headers it includes, labelled there
// BGSStoryManagerQuestNode: EXE_RTTI; the product named by the factory's type descriptor
// quests, perQuestFlags, perQuestHoursUntilReset, numQuestsToStart, childrenLastRun, BSTHashMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTHashMap::unk00, unk08, capacity, freeCount, freeIndex, sentinel, unk20, entries, a_sentinel, kStoryManagerQuestNode, unkC4, TESQuest, g_questFlagsSentinel20b3b6c, g_questHoursSentinel20b3b68: GUESS(low) STANDIN
#pragma once

#include "ConcreteFormFactory.h"
#include "ConcreteFormFactory_535910.h"

#include <cstddef>
#include <cstdint>

class TESQuest;

extern const std::uint8_t g_questFlagsSentinel20b3b6c[];  // 0x20b3b6c
extern const std::uint8_t g_questHoursSentinel20b3b68[];  // 0x20b3b68

constexpr FormType kStoryManagerQuestNode = static_cast<FormType>(0x71);

// A hash table that owns no entries when it is built.
template <class Key, class Value>
class BSTHashMap
{
public:
    // Starts empty; the sentinel marks the end of every chain.
    explicit BSTHashMap(const void* a_sentinel) :
        capacity(0), freeCount(0), freeIndex(0), sentinel(a_sentinel), entries(nullptr)
    {
    }
    ~BSTHashMap();

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeIndex;  // 14
    const void*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};
static_assert(sizeof(BSTHashMap<TESQuest*, float>) == 0x30, "BSTHashMap size");

class BGSStoryManagerQuestNode : public BGSStoryManagerNodeBase
{
public:
    // Starts without quests, set to start one quest at a time; records the form type.
    BGSStoryManagerQuestNode() :
        perQuestFlags(g_questFlagsSentinel20b3b6c), perQuestHoursUntilReset(g_questHoursSentinel20b3b68)
    {
        formType = kStoryManagerQuestNode;
        numQuestsToStart = 1;
    }
    ~BGSStoryManagerQuestNode() override;

    BSTArray<TESQuest*>                  quests;                   // 48
    BSTHashMap<TESQuest*, std::uint32_t> perQuestFlags;            // 60
    BSTHashMap<TESQuest*, float>         perQuestHoursUntilReset;  // 90
    std::uint32_t                        numQuestsToStart;         // C0
    std::uint32_t                        unkC4;                    // C4
    BSTArray<float>                      childrenLastRun;          // C8
};
static_assert(offsetof(BGSStoryManagerQuestNode, numQuestsToStart) == 0xC0, "BGSStoryManagerQuestNode::numQuestsToStart offset");
static_assert(sizeof(BGSStoryManagerQuestNode) == 0xE0, "BGSStoryManagerQuestNode size");
