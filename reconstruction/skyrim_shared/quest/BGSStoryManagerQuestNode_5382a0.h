// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/quest/BGSStoryManagerNodeBase.h for
// BGSStoryManagerNodeBase.
// BGSStoryManagerQuestNode, BGSStoryManagerQuestNode::Function5382a0, BGSStoryManagerQuestNode::~BGSStoryManagerQuestNode, BGSStoryManagerQuestNode::ClearData, BGSStoryManagerQuestNode::Load, BGSStoryManagerQuestNode::SaveGame, BGSStoryManagerQuestNode::LoadGame, BGSStoryManagerQuestNode::Revert, BGSStoryManagerQuestNode::InitItemImpl, BGSStoryManagerQuestNode::QChildCount, BGSStoryManagerQuestNode::GetChild, BGSStoryManagerQuestNode::AcceptVisitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// perQuestHoursUntilReset, PerQuestHoursEntry, PerQuestHoursTable, capacity, sentinel, entries, key, value, next: GUESS(low); scatter table at 0x90 read from the listing, names from the labelled PDB layout
// unk00, unk08, unk10, unk14, unk20, unk48, unkC0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "skyrim_shared/quest/BGSStoryManagerNodeBase.h"

class TESQuest;

struct CRC32Calculator
{
    static void SizeOf64(unsigned int& hash, std::uint64_t key);
};

struct PerQuestHoursEntry
{
    TESQuest*         key;    // 00
    float             value;  // 08
    std::uint32_t     unk0C;  // 0C
    PerQuestHoursEntry* next; // 10
};
static_assert(sizeof(PerQuestHoursEntry) == 0x18, "PerQuestHoursEntry size");

struct PerQuestHoursTable
{
    std::uint64_t        unk00;    // 00
    std::uint32_t        unk08;    // 08
    std::uint32_t        capacity; // 0C
    std::uint32_t        unk10;    // 10
    std::uint32_t        unk14;    // 14
    PerQuestHoursEntry*  sentinel; // 18
    std::uint64_t        unk20;    // 20
    PerQuestHoursEntry*  entries;  // 28
};
static_assert(sizeof(PerQuestHoursTable) == 0x30, "PerQuestHoursTable size");
static_assert(offsetof(PerQuestHoursTable, capacity) == 0xC, "capacity offset");
static_assert(offsetof(PerQuestHoursTable, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(PerQuestHoursTable, entries) == 0x28, "entries offset");

class BGSStoryManagerQuestNode : public BGSStoryManagerNodeBase
{
public:
    virtual ~BGSStoryManagerQuestNode();  // 00
    virtual void ClearData();             // 05
    virtual bool Load(TESFile* a_mod);    // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);   // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);   // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf);     // 12
    virtual void InitItemImpl();                       // 13
    virtual std::uint32_t QChildCount() const;         // 3B
    virtual BGSStoryManagerTreeForm* GetChild(std::uint32_t a_idx) const;  // 3C
    virtual BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor);  // 3E
    float Function5382a0(TESQuest* a_quest);  // compared: 0x5382a0

    std::uint8_t         unk48[0x48];               // 48
    PerQuestHoursTable   perQuestHoursUntilReset;   // 90
    std::uint8_t         unkC0[0x20];               // C0
};
static_assert(sizeof(BGSStoryManagerQuestNode) == 0xE0, "BGSStoryManagerQuestNode size");
static_assert(offsetof(BGSStoryManagerQuestNode, perQuestHoursUntilReset) == 0x90, "perQuestHoursUntilReset offset");
