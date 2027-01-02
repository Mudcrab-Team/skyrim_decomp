// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names through merged units; the image's run-time type information; the pinned image listing).
// Code origin: declarations; BSTSmartPointer follows the unit named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointer from the merged skyrim_shared/actors/Actor_6a1630.h, which is not included because it has another MenuTopicManager, without IsQuestInDialogue
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_f4.cpp:229
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fe3e0.cpp:92 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:504 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSStoryManagerTreeForm, TESQuest, Actor: EXE_RTTI STANDIN; partial views, Actor with the bases the unit does not use left out
// lastVisitorID, QUEST_DATA, questDelayTime, flags, priority, questType, TESQuest::data, QuestFlag::kEnabled, QuestFlag::kStageWait, a_handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::IsSafeToFreeInfos: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESQuest::IsSafeWithActor, a_safe: GUESS(low); the sibling has the same test in a function object
// ProcessLists, ProcessLists::highActorHandles, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AIProcess::GetCurrentDialogueItem: GUESS(low); as in the merged skyrim/ai/AIProcess_6f4be0.h
// DialogueItem, responses, currentResponse, info, topic, quest, speaker, extraData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, BSTSmartPointer::_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleManager18ff80, GetSmartPointer, ActorHandle, ActorPtr, a_out: GUESS(low); the third copy of the lookup, as in the merged skyrim_shared/refs/HandleManager18ff80_18ff80.h
// g_menuTopicManager31df408, g_processLists219e570: GUESS(low); as in other merged units
// unk00, unk024, unk028, unk038, unk30, Unk_3B to Unk_3E: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/dialogue/MenuTopicManager_5f1250.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "skyrim_shared/pathfinding/BSTSmartPointerIntrusiveRefCount_68e150.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"

class DialogueResponse;
class ExtraSayToTopicInfo;
class TESObjectREFR;

// Keeps a counted object alive while it is held. The copy constructor is explicit, so a copy made by value goes through
// the converting constructor.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}
    explicit BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr) { BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_rhs._ptr); }
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& a_rhs) : _ptr(a_rhs._ptr)
    {
        BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_rhs._ptr);
    }
    ~BSTSmartPointer() { BSTSmartPointerIntrusiveRefCount<T>::Release(_ptr); }

    T*       operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

// What an actor is saying.
class DialogueItem : public BSIntrusiveRefCounted
{
public:
    ~DialogueItem();  // callee at 0x5ec640

    BSSimpleList<DialogueResponse*>  responses;        // 08
    BSSimpleList<DialogueResponse*>* currentResponse;  // 18
    TESTopicInfo*                    info;             // 20
    TESTopic*                        topic;            // 28
    TESQuest*                        quest;            // 30
    TESObjectREFR*                   speaker;          // 38
    ExtraSayToTopicInfo*             extraData;        // 40
};
static_assert(offsetof(DialogueItem, quest) == 0x30, "DialogueItem::quest offset");
static_assert(sizeof(DialogueItem) == 0x48, "DialogueItem size");

class AIProcess
{
public:
    BSTSmartPointer<DialogueItem> GetCurrentDialogueItem() const;  // callee at 0x6f4be0
};

class Actor :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    std::uint64_t unk30[25];       // 30
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out);  // callee at 0x18ff80 for Actor
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorPtr = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

class ProcessLists
{
public:
    std::uint64_t                                unk00[6];          // 00
    BSTArray<ActorHandle, BSTArrayHeapAllocator> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");

extern ProcessLists*     g_processLists219e570;      // data at 0x219e570
extern MenuTopicManager* g_menuTopicManager31df408;  // data at 0x31df408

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
    static constexpr std::uint16_t kEnabled = 1 << 0;
    static constexpr std::uint16_t kStageWait = 1 << 7;

    bool IsSafeToFreeInfos() const;  // 0x3da770

    std::uint64_t unk028[22];  // 028
    QUEST_DATA    data;        // 0D8

private:
    // Tells whether the actor says no line of this quest; an actor that no longer exists leaves the answer at a_safe.
    bool IsSafeWithActor(ActorHandle a_handle, bool a_safe) const
    {
        const ActorPtr actor(a_handle);
        if (actor) {
            const BSTSmartPointer<DialogueItem> item =
                actor->currentProcess ? actor->currentProcess->GetCurrentDialogueItem() : BSTSmartPointer<DialogueItem>();
            a_safe = !item || !item->info || item->quest != this;
        }
        return a_safe;
    }
};
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
