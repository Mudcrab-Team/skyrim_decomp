// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened; Fallout 3 sibling (f3_decomp) bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: PlayerCharacter::AddQuestStageItem from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_4_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_4_f4.cpp:98
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_5_o2.cpp:595 resembles TESQuest::IsRunning (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, TESQuest, TESQuestStageItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Script: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view, only what this function uses
// Script::GetProcessScripts: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, BSSimpleList::AddHead, PlayerCharacter::AddQuestStageItem, questStageItems, TESQuest::EnsureQuestStarted, TESQuest::CanRepeatStages, TESQuest::IsRunning, owningQuest, nextQuest, kStartQuest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_stageItem, started: GUESS(low); the Fallout source has stageItem and startDelayed
// kRepeatStages, kRunning, kQuestStageContext, unk00, unk10, unk15, flags, a_item, a_started: GUESS(low); unk00 is not the member of that name in NG
// a_startNow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the second parameter of TESQuest::EnsureQuestStarted
// item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of a list node in NG
// MemoryManager: from the shared header bscore/MemoryManager.h, labelled there
// AutoMemContext: from the shared header bscore/AutoMemContext.h, labelled there
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

// A list whose first element lives in the head itself.
template <class T>
class BSSimpleList
{
public:
    using DestroyFn = void (*)(BSSimpleList*, void*);

    BSSimpleList() : item(nullptr), next(nullptr) {}
    explicit BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}


    // The engine heap; the callers test the result before constructing the node.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void AddHead(const T& a_item)
    {
        if (item) {
            BSSimpleList* const node = new BSSimpleList(item);
            node->next = next;
            next = node;
            item = a_item;
        } else {
            item = a_item;
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

class TESQuest
{
public:
    static constexpr std::uint16_t kRunning = 1 << 0;
    static constexpr std::uint16_t kRepeatStages = 3;

    bool EnsureQuestStarted(bool& a_started, bool a_startNow);  // callee at 0x3d0cb0, declared only

    bool IsRunning() const { return (flags & kRunning) != 0; }
    bool CanRepeatStages() const { return (static_cast<std::uint8_t>(flags >> kRepeatStages) & 1) != 0; }

    std::uint8_t unk00[0xDC];  // 00
    std::uint16_t flags;        // DC
};
static_assert(offsetof(TESQuest, flags) == 0xDC, "TESQuest::flags offset");

class TESQuestStageItem
{
public:
    static constexpr std::uint8_t kStartQuest = 1 << 0;

    std::uint8_t unk00[0x08];  // 00
    TESQuest*    nextQuest;    // 08
    std::uint8_t unk10[0x04];  // 10
    std::uint8_t flags;        // 14
    std::uint8_t unk15[0x03];  // 15
    TESQuest*    owningQuest;  // 18
};
static_assert(offsetof(TESQuestStageItem, nextQuest) == 0x08, "TESQuestStageItem::nextQuest offset");
static_assert(offsetof(TESQuestStageItem, flags) == 0x14, "TESQuestStageItem::flags offset");
static_assert(offsetof(TESQuestStageItem, owningQuest) == 0x18, "TESQuestStageItem::owningQuest offset");

class Script
{
public:
    static bool GetProcessScripts();  // callee at 0x3463a0, declared only
};

class PlayerCharacter
{
public:
    static constexpr std::uint32_t kQuestStageContext = 0x69;

    bool AddQuestStageItem(TESQuestStageItem* a_stageItem);

    std::uint8_t                     unk00[0x580];     // 000
    BSSimpleList<TESQuestStageItem*> questStageItems;  // 580
};
static_assert(offsetof(PlayerCharacter, questStageItems) == 0x580, "PlayerCharacter::questStageItems offset");
