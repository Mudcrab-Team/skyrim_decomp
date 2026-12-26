// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSScene, BGSScene::parentQuest, BGSSceneAction, BGSSceneAction::actorID, BGSSceneAction::Loops, BGSSceneAction::GetType, BGSSceneAction::Unk_11, TESForm, TESForm::formType, FormType, FormType::ActorCharacter, TESObjectREFR, Actor, Actor::currentProcess, TESQuest, TESQuest::CreateRefHandleByAliasID, ObjectRefHandle, TESTopic: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// SceneActionStarter3a94b0, SceneActionStarter3a94b0::Visit, SceneActionStarter3a94b0::scene, SceneActionStarter3a94b0::refr, SceneActionStarter3a94b0::actionType, SceneActionType, kDialogue: GUESS(low); a visitor of a scene's actions, its class is unknown
// BGSSceneAction::isActive, BGSSceneActionDialogue, AIProcess, AIProcess::GetTopic_6ea7f0, ObjectRefHandlePtr, a_action, a_aliasID, a_handle, a_scene: GUESS(low)
// pad0C, unk01, unk02, unk03, unk04, unk06, unk08, unk09, unk0A, unk0B, unk0C, unk0D, unk0E, unk0F, unk10, unk14, unk15, unk18, unk1B, unk20, unk30: GUESS(low); placeholder slots and unread storage
// BGSSceneActionDialogue::topic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESTopic;

class AIProcess
{
public:
    TESTopic* GetTopic_6ea7f0() const;  // callee at 0x6ea7f0
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk30[0xC8];     // 30
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class TESQuest
{
public:
    ObjectRefHandle& CreateRefHandleByAliasID(ObjectRefHandle& a_handle, std::uint32_t a_aliasID);  // callee at 0x3d8590
};

class BGSScene
{
public:
    std::uint8_t unk00[0x98];  // 00
    TESQuest*    parentQuest;  // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest offset");

enum SceneActionType : std::uint32_t
{
    kDialogue = 0
};

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();                 // 00
    virtual void unk01();                      // 01
    virtual void unk02();                      // 02
    virtual void unk03();                      // 03
    virtual void unk04();                      // 04
    virtual bool Loops();                      // 05
    virtual void unk06();                      // 06
    virtual std::uint32_t GetType();           // 07
    virtual void unk08();                      // 08
    virtual void unk09();                      // 09
    virtual void unk0A();                      // 0A
    virtual void unk0B();                      // 0B
    virtual void unk0C();                      // 0C
    virtual void unk0D();                      // 0D
    virtual void unk0E();                      // 0E
    virtual void unk0F();                      // 0F
    virtual void unk10();                      // 10
    virtual void Unk_11(BGSScene* a_scene);    // 11

    std::uint32_t actorID;       // 08
    std::uint8_t  pad0C[0x8];    // 0C
    std::uint8_t  isActive : 1;  // 14
    std::uint8_t  unk15[0xB];    // 15
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

class BGSSceneActionDialogue : public BGSSceneAction
{
public:
    TESTopic* topic;  // 20
};
static_assert(offsetof(BGSSceneActionDialogue, topic) == 0x20, "BGSSceneActionDialogue::topic offset");

class SceneActionStarter3a94b0
{
public:
    std::uint32_t Visit(BGSSceneAction* a_action) const;  // compared: 0x3a94b0

    BGSScene*      scene;       // 00
    TESObjectREFR* refr;        // 08
    std::uint32_t  actionType;  // 10
};
static_assert(offsetof(SceneActionStarter3a94b0, actionType) == 0x10, "SceneActionStarter3a94b0::actionType offset");
