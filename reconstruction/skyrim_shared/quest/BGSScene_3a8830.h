// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; CrashLogger PDB names; the sources of the included headers).
// Code origin: declarations follow the cited sibling file and the merged views of the scene; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_b_o2.cpp:213 (BGSSceneAction, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402c0000_2_f4.cpp:223 (BGSSceneAction, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_e_f4.cpp:116
// BGSScene, BGSSceneAction, TESQuest: EXE_RTTI STANDIN; partial views, the merged ones lack the calls used here
// BGSScene::RestartActiveActionForAlias, BGSSceneAction::RestartAction, BGSSceneAction::GetInPhaseRange, bActive, bActionComplete: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSceneAction::GetActorID, actorID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); src/f4staging/f4blk_140580000_f_f4.cpp:202
// actors, actions, parentQuest, unkB1, startPhase, endPhase, a_aliasID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged BGSScene_3a7de0.h
// currentPhaseIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuest::CreateRefHandleByAliasID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged BGSScene_3a8540.h
// SceneActorVisitor, Visit, scene, flag, a_actorID: GUESS(low); as in the merged skyrim_shared/quest/BGSScene.h
// Virtual01 to Virtual0F, a_scene, a_phase, unk*: GUESS(low)
// BSTArray, BSContainer, TESForm, TESObjectREFR, ObjectRefHandle, ObjectRefHandlePtr: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3c39c0.h"
#include "../refs/TESObjectREFR_785fe0.h"

class BGSScene;

class TESQuest
{
public:
    ObjectRefHandle CreateRefHandleByAliasID(std::uint32_t a_aliasID);  // callee at 0x3d8590
};

// Something that an actor of a scene does during some of its phases.
class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();                      // 00
    virtual void Virtual01();                       // 01
    virtual void Virtual02();                       // 02
    virtual void Virtual03();                       // 03
    virtual void Virtual04();                       // 04
    virtual void Virtual05();                       // 05
    virtual void Virtual06();                       // 06
    virtual void Virtual07();                       // 07
    virtual void Virtual08();                       // 08
    virtual void Virtual09();                       // 09
    virtual void Virtual0A();                       // 0A
    virtual void Virtual0B();                       // 0B
    virtual void Virtual0C();                       // 0C
    virtual void Virtual0D();                       // 0D
    virtual void Virtual0E();                       // 0E
    virtual void Virtual0F();                       // 0F
    virtual void RestartAction(BGSScene* a_scene);  // 10

    // Tells whether the action belongs to a phase.
    bool GetInPhaseRange(std::uint32_t a_phase);  // callee at 0x3ab0f0

    // The alias of the actor.
    std::uint32_t GetActorID() const { return actorID; }

    std::uint32_t actorID;              // 08
    std::uint16_t startPhase;           // 0C
    std::uint16_t endPhase;             // 0E
    std::uint32_t unk10;                // 10
    bool          bActive : 1;          // 14
    bool          bActionComplete : 1;  // 14
};

// A scene of a quest.
class BGSScene : public TESForm
{
public:
    void RestartActiveActionForAlias(std::uint32_t a_aliasID);  // compared: 0x3a8830

    std::uint8_t              unk20[0x18];        // 20
    BSTArray<std::uint32_t>   actors;             // 38
    std::uint8_t              unk50[0x30];        // 50
    BSTArray<BGSSceneAction*> actions;            // 80
    TESQuest*                 parentQuest;        // 98
    std::uint8_t              unkA0[0x11];        // A0
    bool                      unkB1;              // B1
    std::uint8_t              unkB2[0xA];         // B2
    std::uint32_t             currentPhaseIndex;  // BC
};
static_assert(offsetof(BGSScene, actors) == 0x38, "BGSScene::actors offset");
static_assert(offsetof(BGSScene, actions) == 0x80, "BGSScene::actions offset");
static_assert(offsetof(BGSScene, unkB1) == 0xB1, "BGSScene::unkB1 offset");
static_assert(offsetof(BGSScene, currentPhaseIndex) == 0xBC, "BGSScene::currentPhaseIndex offset");

// Handles one actor of a scene when the scene begins or ends.
struct SceneActorVisitor
{
    // Ties the actor to the scene or lets it go; answers whether to go on.
    BSContainer::ForEachResult Visit(std::uint32_t a_actorID);  // callee at 0x3a9630

    BGSScene* scene;  // 00
    bool      flag;   // 08
};
static_assert(offsetof(SceneActorVisitor, flag) == 0x8, "SceneActorVisitor::flag offset");
