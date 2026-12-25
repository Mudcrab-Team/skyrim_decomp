// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; names from the 2013 linker map; the pinned image listing; through BSEventNotifyControl.h, BSTArray.h and BSTEventSink.h, community declarations; through BSTSingletonSDM.h, the executable's run-time type information and a sibling body)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSFootstepEvent, BGSCombatImpactEvent, BGSCollisionSoundEvent, BGSImpactManager: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink::~BSTEventSink, BGSImpactManager::ProcessEvent, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// T, Event, BGSImpactManager::soundHistory, ::unk28, ::unk40: GUESS(low)
// CollisionSoundHistoryItem: SYMBOLS(tesv-2013-map)
// BSTList: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(tesv-2013-map); only the release of the list is needed here, and its merged unit has the body
// BSTList::unk00: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSEventNotifyControl.h"
#include "bscore/BSTArray.h"
#include "bscore/BSTSingletonSDM.h"

struct BGSCollisionSoundEvent;
struct BGSCombatImpactEvent;
struct BGSFootstepEvent;
struct CollisionSoundHistoryItem;

// Defined inline here because the compared function contains it.
template <class Event>
inline BSTEventSink<Event>::~BSTEventSink()
{
}

// A linked ring that owns its nodes.
template <class T>
class BSTList
{
public:
    ~BSTList();

    void* unk00;  // 00
};

class BGSImpactManager : public BSTEventSink<BGSFootstepEvent>, public BSTEventSink<BGSCombatImpactEvent>, public BSTEventSink<BGSCollisionSoundEvent>, public BSTSingletonSDM<BGSImpactManager, BSTSingletonSDMOpStaticBuffer>
{
public:
    BGSImpactManager();
    ~BGSImpactManager() override = default;
    BSEventNotifyControl ProcessEvent(const BGSFootstepEvent* a_event, BSTEventSource<BGSFootstepEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BGSCombatImpactEvent* a_event, BSTEventSource<BGSCombatImpactEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BGSCollisionSoundEvent* a_event, BSTEventSource<BGSCollisionSoundEvent>* a_eventSource) override;

    BSTList<CollisionSoundHistoryItem> soundHistory;  // 20
    BSTArray<void*> unk28;                            // 28; the element type is not known
    std::uint8_t unk40[0x18];                         // 40
};
static_assert(offsetof(BGSImpactManager, soundHistory) == 0x20, "BGSImpactManager::soundHistory offset");
static_assert(offsetof(BGSImpactManager, unk28) == 0x28, "BGSImpactManager::unk28 offset");
static_assert(sizeof(BGSImpactManager) == 0x58, "BGSImpactManager size");
