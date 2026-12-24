// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; names from the 2013 linker map; the pinned image listing; through BSTArray.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink, BGSFootstepEvent, BGSCombatImpactEvent, BGSCollisionSoundEvent, BSTSingletonSDM, BGSImpactManager: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink::~BSTEventSink, ::ProcessEvent, BSTEventSource, BSEventNotifyControl, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSingletonSDM::singleton, T, Event, BGSImpactManager::unk18, ::soundHistory, ::unk28, ::unk40: GUESS(low)
// BSTList, CollisionSoundHistoryItem: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(tesv-2013-map); only the release of the list is needed here, and its merged unit has the body
// BSTList::unk00: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

struct BGSCollisionSoundEvent;
struct BGSCombatImpactEvent;
struct BGSFootstepEvent;
struct CollisionSoundHistoryItem;
enum class BSEventNotifyControl : std::int32_t;

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}                                                                                    // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// The base of a class with one instance; the pointer to it is cleared when the instance goes.
template <class T>
class BSTSingletonSDM
{
public:
    ~BSTSingletonSDM() { singleton = nullptr; }

    static T* singleton;
};

// A linked ring that owns its nodes.
template <class T>
class BSTList
{
public:
    ~BSTList();

    void* unk00;  // 00
};

class BGSImpactManager : public BSTEventSink<BGSFootstepEvent>, public BSTEventSink<BGSCombatImpactEvent>, public BSTEventSink<BGSCollisionSoundEvent>, public BSTSingletonSDM<BGSImpactManager>
{
public:
    BGSImpactManager();
    ~BGSImpactManager() override = default;
    BSEventNotifyControl ProcessEvent(const BGSFootstepEvent* a_event, BSTEventSource<BGSFootstepEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BGSCombatImpactEvent* a_event, BSTEventSource<BGSCombatImpactEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BGSCollisionSoundEvent* a_event, BSTEventSource<BGSCollisionSoundEvent>* a_eventSource) override;

    std::uint64_t unk18;                              // 18
    BSTList<CollisionSoundHistoryItem> soundHistory;  // 20
    BSTArray<void*> unk28;                            // 28; the element type is not known
    std::uint8_t unk40[0x18];                         // 40
};
static_assert(offsetof(BGSImpactManager, soundHistory) == 0x20, "BGSImpactManager::soundHistory offset");
static_assert(offsetof(BGSImpactManager, unk28) == 0x28, "BGSImpactManager::unk28 offset");
static_assert(sizeof(BGSImpactManager) == 0x58, "BGSImpactManager size");
