// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations follow the community classes and the cited sibling; offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations behind names of the merged Actor_6b6cb0.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_b_f4_mbsscraparray-bstarray.cpp:225
// Adapted bodies: PlayerCharacter::GetActiveGraphEventSource, from the cited sibling (CC0-1.0); the image calls the second half of it out of line.
// PlayerCharacter, hkbCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// BSAnimationGraphManager, BShkbAnimationGraph: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSTEventSource, AddEventSink, RemoveEventSink, sinks, pendingRegisters, pendingUnregisters, lock, notifying, behaviorGraph, a_sink, a_event, a_eventSource, ProcessEvent, graphs, updateLock, dependentManagerLock, activeGraph, characterInstance, a_source: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::SwitchBehaviorGraph, GetActiveGraphEventSource, VisithkbGraphFunctor, SetActiveGraph: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorMediator: STANDIN EXE_RTTI
// GetGraph, a_index, kMemoryContext3A: GUESS(low); as in the merged headers havok/BSAnimationGraphManager_bc0d60.h and gamebryo/nianimation/IAnimationGraphManagerHolder_6b6920.h
// transformSource, eventSource, g_actorMediator3230a38: GUESS(low); as in the merged Actor_6b05f0.h, havok/BSAnimationGraphManager_bc0d60.h and bsscript/Actor_6b6cb0.h
// CarryOverActiveGraph, CopyPoseTo, SetFootIkDisabledFunctor, VisitGraphs765350, GetEventSource, disabled, functor, a_previous, a_graph, a_to, a_manager, a_functor, a_disabled, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Actor_785fe0.h"
#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_199fa0.h"

class hkbBehaviorGraph;

// Tells its sinks about events.
template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);     // callee at 0x6c1c70 for movement deltas and 0x2fe580 for animation events
    void RemoveEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x6c3a50 for movement deltas and 0x6c2dd0 for animation events

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<BSAnimationGraphEvent>) == 0x58, "BSTEventSource size");

// The Havok side of one animated character; the members are those of gamebryo/nianimation/BShkbAnimationGraph_bc9aa0.h.
class hkbCharacter
{
public:
    void CopyPoseTo(hkbCharacter& a_to) const;  // callee at 0xbdf5f0; guess: gives the other character the place this one stands at

    std::uint64_t     unk00;          // 00
    std::uint64_t     unk08;          // 08
    std::uint64_t     unk10;          // 10
    std::uint64_t     unk18;          // 18
    std::uint64_t     unk20;          // 20
    std::uint64_t     unk28;          // 28
    std::uint64_t     unk30;          // 30
    std::uint64_t     unk38;          // 38
    std::uint64_t     unk40;          // 40
    std::uint64_t     unk48;          // 48
    std::uint64_t     unk50;          // 50
    hkbBehaviorGraph* behaviorGraph;  // 58
    std::uint64_t     unk60;          // 60
    std::uint64_t     unk68;          // 68
    std::uint64_t     unk70;          // 70
    std::uint64_t     unk78;          // 78
    std::uint64_t     unk80;          // 80
    std::uint64_t     unk88;          // 88
    std::uint64_t     unk90;          // 90
    std::uint64_t     unk98;          // 98
};
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");

// One running animation graph.
class BShkbAnimationGraph
{
public:
    virtual ~BShkbAnimationGraph();  // 00

    std::uint32_t                         _refCount;          // 08
    std::uint32_t                         unk0C;              // 0C
    BSTEventSource<BSTransformDeltaEvent> transformSource;    // 10
    BSTEventSource<BSAnimationGraphEvent> eventSource;        // 68
    hkbCharacter                          characterInstance;  // C0
};
static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0, "BShkbAnimationGraph::characterInstance offset");

// The animation graphs of one actor, of which one is active.
class BSAnimationGraphManager :
    public BSTEventSink<BSAnimationGraphEvent>,  // 00
    public BSIntrusiveRefCounted                 // 08
{
public:
    // The allocation context for work on animation graphs.
    static constexpr std::uint32_t kMemoryContext3A = 0x3A;

    ~BSAnimationGraphManager() override;                                                                                                     // 00
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // 01

    bool SetActiveGraph(std::uint32_t a_index);  // callee at 0xbc0d60

    // The graph in that place.
    BSTSmartPointer<BShkbAnimationGraph>& GetGraph(std::uint32_t a_index) { return graphs.data()[a_index]; }

    // Remembers the active graph when nothing is remembered yet; otherwise hands the pose of the remembered graph to the active one.
    // The body has the calls, the tests and the size of that function, but is not recorded as equal to it.
    // noinline: own body at 0x766cf0; the image calls it out of line twice from 0x75e770, compiled with the body in view
    __declspec(noinline) void CarryOverActiveGraph(BSTSmartPointer<BShkbAnimationGraph>& a_previous)
    {
        AutoMemContext  context(kMemoryContext3A);
        BSSpinLockGuard guard(updateLock);
        if (activeGraph < graphs._size) {
            BSTSmartPointer<BShkbAnimationGraph>& graph = GetGraph(activeGraph);
            if (a_previous) {
                if (graph) {
                    a_previous->characterInstance.CopyPoseTo(graph->characterInstance);
                }
            } else {
                a_previous = graph;
            }
        }
    }

    std::uint64_t                                       unk10[6];              // 10
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>> graphs;                // 40
    std::uint64_t                                       unk58[9];              // 58
    BSSpinLock                                          updateLock;            // A0
    BSSpinLock                                          dependentManagerLock;  // A8
    std::uint32_t                                       activeGraph;           // B0
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, activeGraph) == 0xB0, "BSAnimationGraphManager::activeGraph offset");

// Switches the foot placement of a graph off or on.
struct SetFootIkDisabledFunctor
{
    explicit SetFootIkDisabledFunctor(bool a_disabled) : disabled(a_disabled) {}

    bool disabled;  // 00
};

// Shows the functor those graphs of a manager that Havok runs.
template <class Functor>
struct VisithkbGraphFunctor
{
    explicit VisithkbGraphFunctor(Functor& a_functor) : functor(a_functor) {}

    Functor& functor;  // 00
};

void VisitGraphs765350(BSAnimationGraphManager* a_manager, const VisithkbGraphFunctor<SetFootIkDisabledFunctor>& a_functor);  // callee at 0x765350

// Finds the event source of the graph in that place; false when there is none. Compared as GraphSources765930::Get in the merged
// gamebryo/nianimation/GraphSources765930.h, which has views of its own for the manager and the sources.
bool GetEventSource(const BSTSmartPointer<BSAnimationGraphManager>& a_manager, std::uint32_t a_index, BSTEventSource<BSTransformDeltaEvent>*& a_source);  // callee at 0x765b90
bool GetEventSource(const BSTSmartPointer<BSAnimationGraphManager>& a_manager, std::uint32_t a_index, BSTEventSource<BSAnimationGraphEvent>*& a_source);  // callee at 0x765930

// Partial view: listens to the animation events of all actors.
class ActorMediator : public BSTEventSink<BSAnimationGraphEvent>
{
};

extern ActorMediator* g_actorMediator3230a38;  // data at 0x3230a38

class PlayerCharacter : public Character
{
public:
    void SwitchBehaviorGraph();  // compared: 0x75e770

private:
    // Finds the event source of the active graph.
    template <class Event>
    bool GetActiveGraphEventSource(BSTEventSource<Event>*& a_source) const
    {
        BSTSmartPointer<BSAnimationGraphManager> manager;
        GetAnimationGraphManager(manager);
        const std::uint32_t activeGraph = manager ? manager->activeGraph : 0;
        return GetEventSource(manager, activeGraph, a_source);
    }
};
