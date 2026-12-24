// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// RaceSexMenu_96bd90, RaceSexMenu_96bd90::RefreshPlayerProcess, player, holder, manager: STANDIN GUESS(low); the owner is not identified and the body never reads it
// Player_96bd90, Player_96bd90::GetActorBase_69dcd0, Player_96bd90::unk00, Player_96bd90::unk40, Player_96bd90::process, g_player_3230778, Process_96bd90, Process_96bd90::SetLevel_724600, Process_96bd90::Update3DModel_6f6720, a_level, a_actor: STANDIN GUESS(low)
// ActorBase_96bd90, ActorBase_96bd90::vslot01 to vslot09, ActorBase_96bd90::AddChange, a_changeFlags, kChangeFlag_96bd90, kProcessLevel_96bd90: STANDIN GUESS(low)
// AnimationHolder_96bd90, AnimationHolder_96bd90::vslot00, AnimationHolder_96bd90::vslot01, AnimationHolder_96bd90::GetAnimationGraphManager, a_out: STANDIN GUESS(low)
// AnimationGraphManager_96bd90, AnimationGraphManager_96bd90::VisitGraphs_9723f0, GraphVisitor_96bd90, GraphPointer_96bd90, ResetGraph_972150, a_visitor, a_graph: STANDIN GUESS(low)
// BSTSmartPointer, CountedObject: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"

struct GraphPointer_96bd90;

using GraphVisitor_96bd90 = std::uint32_t (*)(GraphPointer_96bd90* a_graph);

// Resets one animation graph; the visitor keeps going.
std::uint32_t ResetGraph_972150(GraphPointer_96bd90* a_graph);  // compared callee: 0x972150

class AnimationGraphManager_96bd90 : public CountedObject
{
public:
    void VisitGraphs_9723f0(GraphVisitor_96bd90 a_visitor);  // compared callee: 0x9723f0
};

class AnimationHolder_96bd90
{
public:
    virtual void vslot00();  // 00
    virtual void vslot01();  // 01
    virtual bool GetAnimationGraphManager(BSTSmartPointer<AnimationGraphManager_96bd90>& a_out) const;  // 02
};

class ActorBase_96bd90
{
public:
    virtual void vslot00();                            // 00
    virtual void vslot01();                            // 01
    virtual void vslot02();                            // 02
    virtual void vslot03();                            // 03
    virtual void vslot04();                            // 04
    virtual void vslot05();                            // 05
    virtual void vslot06();                            // 06
    virtual void vslot07();                            // 07
    virtual void vslot08();                            // 08
    virtual void vslot09();                            // 09
    virtual void AddChange(std::uint32_t a_changeFlags);  // 0A
};

struct Player_96bd90;

struct Process_96bd90
{
    void SetLevel_724600(std::uint32_t a_level);        // compared callee: 0x724600
    void Update3DModel_6f6720(Player_96bd90* a_actor);  // compared callee: 0x6f6720
};

struct Player_96bd90
{
    ActorBase_96bd90* GetActorBase_69dcd0();         // compared callee: 0x69dcd0

    std::uint8_t           unk00[0x38];      // 00
    AnimationHolder_96bd90 animationHolder;  // 38
    std::uint8_t           unk40[0xB8];      // 40
    Process_96bd90*        process;          // F8
};
static_assert(offsetof(Player_96bd90, process) == 0xF8, "Player_96bd90::process offset");
static_assert(offsetof(Player_96bd90, animationHolder) == 0x38, "Player_96bd90::animationHolder offset");

extern Player_96bd90* g_player_3230778;

constexpr std::uint32_t kChangeFlag_96bd90 = 0x800;
constexpr std::uint32_t kProcessLevel_96bd90 = 4;

struct RaceSexMenu_96bd90
{
    void RefreshPlayerProcess();  // compared: 0x96bd90
};
