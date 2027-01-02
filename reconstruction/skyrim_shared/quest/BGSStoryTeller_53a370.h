// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; 2013 map names; CrashLogger PDB names; run-time type information).
// Code origin: declarations follow the cited sibling file and the community headers; offsets and sizes are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_f4_mbsscraparray-bstarrayheap-bstarray.cpp:262 (BGSStoryTeller, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1407f8e10.cpp:28
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_9_o2.cpp:496
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_7_f4.cpp:16 resembles TryLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TryLock, BSPrecisionTimer and PeriodicUpdateTimer (f4g_1407f8e10.cpp), TESObjectREFR_Events::SendQuestStartStop (f4blk_1405d0000_9_o2.cpp, through the merged skyrim_shared/quest/TESQuest_3d3b20.h), ScriptEventSourceHolder::GetSingleton (the merged bsscript/ScriptEventSourceHolder_1da8f0.cpp)
// BGSStoryTeller: EXE_RTTI STANDIN
// BGSStoryTeller::FindQuestsForEvents, GetIsQuestStarted, ImmediateEventsA, StoryEventQueueA, QueuedStartQuestsA, RunningQuestsA, QueuedStopQuestsA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSStoryTeller::BeginStartUpQuest, BGSStoryManager::Revert, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::GetEventData: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryEvent, BGSStoryEventManager, BGSStoryManager, TESQuest: STANDIN EXE_RTTI
// BGSRegisteredStoryEvent, uniqueID, name, immediate, members: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BGSStoryEvent::id, index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged BGSStoryEvent_532790.h
// TryLock, BSPrecisionTimer, GetTimer, Expired, PeriodicUpdateTimer, iStartTime, iTargetTime, uiUpdateCount, TESQuest::ClearPartialQuestData, TESQuest::FillAliases, BGSStoryManager::GetQuestsForEvent, TESObjectREFR_Events, SendQuestStartStop: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScriptEventSourceHolder::GetSingleton, BSTEventSource, SendEvent, BGSEventProcessedEvent, TESQuestStartStopEvent, formID, started: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSStartQuestEvent, BGSStartQuestEvent::uiIndex, BGSStoryEvent::QForm: SYMBOLS(tesv-2013-map)
// fStoryTellerQuestFindTime: OBSERVED; the name of the setting in the image
// PeriodicUpdateTimer::Start, failed, eventID, processedEvents, questStartStopEvents, kStoryMemoryContext, g_storyTellerLock3204588, g_storyManager, g_tickScale20ccad4, g_isSearchTimed, Function53d230, a_*, unk*: GUESS(low)
// RE::ScriptEventSourceHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSTEventSource_9718d0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLockGuard_14b8dd0.h"
#include "../../bscore/BSTArray_3c39c0.h"
#include "../../bscore/BSTEventSink.h"

// The memory context that the story classes work in.
constexpr std::uint32_t kStoryMemoryContext = 0x6F;

// Takes a spin lock when that needs no waiting.
inline bool TryLock(BSSpinLock& a_lock)
{
    const std::uint32_t threadID = GetCurrentThreadId();
    _mm_lfence();  // the owner is read after the thread id
    if (a_lock.owningThread == threadID) {
        // volatile: the interlocked intrinsics take a volatile long pointer
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_lock.lockCount));
        return true;
    }
    // volatile: the interlocked intrinsics take a volatile long pointer
    const bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;
    if (acquired) {
        a_lock.owningThread = threadID;
        _mm_sfence();  // other threads see the owner before what follows
    }
    return acquired;
}

extern BSSpinLock g_storyTellerLock3204588;  // data at 0x3204588

extern float g_tickScale20ccad4;  // data at 0x20ccad4, timer ticks in a millisecond

// Measures whether a time has passed.
class BSPrecisionTimer
{
public:
    static std::int64_t GetTimer();  // callee at 0xce43d0

    BSPrecisionTimer() : iStartTime(0), iTargetTime(0) {}

    bool Expired() const { return GetTimer() - iStartTime > iTargetTime; }

    std::int64_t iStartTime;   // 00
    std::int64_t iTargetTime;  // 08
};

// Limits the time that one update may take.
class PeriodicUpdateTimer : public BSPrecisionTimer
{
public:
    PeriodicUpdateTimer() : uiUpdateCount(0) {}

    // Allows a number of milliseconds from now on.
    void Start(float a_milliseconds)
    {
        iStartTime = GetTimer();
        iTargetTime = static_cast<std::int64_t>(g_tickScale20ccad4 * a_milliseconds);
    }

    std::uint32_t uiUpdateCount;  // 10
};

class TESForm
{
public:
    virtual ~TESForm();  // 00; the other functions are left out

    std::uint64_t unk08;   // 08
    std::uint32_t unk10;   // 10
    std::uint32_t formID;  // 14
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");

// A story event: its type, its index and the values that describe it. The merged view lacks the access to the values.
class BGSStoryEvent
{
public:
    BGSStoryEvent(const BGSStoryEvent& a_other);  // callee at 0x532790

    TESForm* QForm(std::uint32_t a_member) const;  // callee at 0x532a10

    std::uint32_t id;          // 00
    std::uint32_t index;       // 04
    std::uint64_t members[6];  // 08
};
static_assert(sizeof(BGSStoryEvent) == 0x38, "BGSStoryEvent size");

class TESQuest : public TESForm
{
public:
    static void ClearPartialQuestData();  // callee at 0x3d2ec0

    // Fills the aliases; gives up and says so when the timer runs out.
    bool FillAliases(const BGSStoryEvent* a_event, PeriodicUpdateTimer* a_timer, bool* a_timedOut);  // callee at 0x3d3d10
};

// What is known about one kind of story event.
struct BGSRegisteredStoryEvent
{
    std::uint32_t uniqueID;   // 00
    void*         members;    // 08
    char*         name;       // 10
    std::uint64_t unk18;      // 18
    bool          immediate;  // 20
};
static_assert(offsetof(BGSRegisteredStoryEvent, immediate) == 0x20, "BGSRegisteredStoryEvent::immediate offset");

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // callee at 0x36dc90

    const BGSRegisteredStoryEvent* GetEventData(std::uint32_t a_index) const;  // callee at 0x5331e0
};

// The event that starts one certain quest.
class BGSStartQuestEvent
{
public:
    static std::uint32_t uiIndex;  // at 0x20b3ad8
};

class BGSStoryManager
{
public:
    void Revert();  // callee at 0x534690

    // Collects the quests that answer an event.
    void GetQuestsForEvent(const BGSStoryEvent* a_event, PeriodicUpdateTimer* a_timer, bool& a_timedOut, bool& a_sharedEvent, bool& a_stillLooking,
                           BSScrapArray<TESQuest*>& a_quests);  // callee at 0x534150
};

extern BGSStoryManager* g_storyManager;  // data at 0x21a3700

// Tells scripts that a story event was dealt with.
struct BGSEventProcessedEvent
{
    std::uint32_t eventID;  // 00
    bool          started;  // 04
};

// Tells scripts that a quest starts, stops or could not start.
struct TESQuestStartStopEvent
{
    std::uint32_t formID;   // 00
    bool          started;  // 04
    bool          failed;   // 05
};

// Sends one kind of event to those who listen.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callees at 0x3dfc60 for TESQuestStartStopEvent and 0x53d510 for BGSEventProcessedEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<BGSEventProcessedEvent>) == 0x58, "BSTEventSource size");

// The event sources that scripts listen to. Partial view: only the two sources used here are named.
class ScriptEventSourceHolder
{
public:
    ScriptEventSourceHolder();  // callee at 0x1acfc0
    ~ScriptEventSourceHolder();

    // The only holder, made on first use. The image has this body at 0x1da8f0 too; the search for quests calls that one in one place and
    // takes the steps itself in the other.
    static ScriptEventSourceHolder* GetSingleton()
    {
        static ScriptEventSourceHolder holder;
        return &holder;
    }

    BSTEventSource<BGSEventProcessedEvent> processedEvents;       // 000
    std::uint8_t                           unk058[0xB00 - 0x58];  // 058
    BSTEventSource<TESQuestStartStopEvent> questStartStopEvents;  // B00
};
static_assert(offsetof(ScriptEventSourceHolder, questStartStopEvents) == 0xB00, "ScriptEventSourceHolder::questStartStopEvents offset");

namespace TESObjectREFR_Events
{
    // Tells scripts that a quest starts, stops or could not start.
    inline void SendQuestStartStop(std::uint32_t a_questID, bool a_started, bool a_failed)
    {
        ScriptEventSourceHolder* const holder = ScriptEventSourceHolder::GetSingleton();
        const TESQuestStartStopEvent   event{ a_questID, a_started, a_failed };
        holder->questStartStopEvents.SendEvent(&event);
    }
}

extern float fStoryTellerQuestFindTime;  // data at 0x20b3b90, milliseconds
extern bool  g_isSearchTimed;            // data at 0x20b3b80, whether a search stops when its time is over

// Adds a copy of an event to an array of events.
std::uint32_t Function53d230(BSTArray<BGSStoryEvent>* a_events, const BGSStoryEvent& a_event);  // callee at 0x53d230

// Starts and stops quests for the story events that were reported. The merged views of the class use arrays that can only be freed.
class BGSStoryTeller
{
public:
    void FindQuestsForEvents();  // compared: 0x53a370

    void BeginStartUpQuest(TESQuest* a_quest);  // callee at 0x53aa50

    // Tells whether a quest runs or waits for its start or its end.
    bool GetIsQuestStarted(TESQuest* a_quest) const
    {
        return RunningQuestsA.GetItemIndex(a_quest) != BSTArrayBase::kNotFound || QueuedStartQuestsA.GetItemIndex(a_quest) != BSTArrayBase::kNotFound ||
               QueuedStopQuestsA.GetItemIndex(a_quest) != BSTArrayBase::kNotFound;
    }

    std::uint64_t           unk00[2];            // 00
    BSTArray<BGSStoryEvent> ImmediateEventsA;    // 10
    BSTArray<BGSStoryEvent> StoryEventQueueA;    // 28
    BSTArray<TESQuest*>     QueuedStartQuestsA;  // 40
    BSTArray<TESQuest*>     RunningQuestsA;      // 58
    BSTArray<TESQuest*>     QueuedStopQuestsA;   // 70
};
static_assert(offsetof(BGSStoryTeller, ImmediateEventsA) == 0x10, "BGSStoryTeller::ImmediateEventsA offset");
static_assert(offsetof(BGSStoryTeller, QueuedStopQuestsA) == 0x70, "BGSStoryTeller::QueuedStopQuestsA offset");
