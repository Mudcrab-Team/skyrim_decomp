// Source exposure: mixed (pinned image analysis; through TESForm.h, names and declarations from community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSScene::~BGSScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSceneAction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slots the
// listing calls (0x38 and 0x80) and the two flag bits at 0x14 are represented
// SceneActionArray: GUESS(low); stand-in for the action array (data at 0x80, size at 0x90)
#pragma once

#include <cstdint>
#include "../../bscore/BSPointerHandleManagerInterface_2f60c0.h"
#include "../forms/TESForm.h"

class BGSScene;

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();  // 00
    virtual void unk01();       // 01
    virtual void unk02();       // 02
    virtual void unk03();       // 03
    virtual void unk04();       // 04
    virtual void unk05();       // 05
    virtual void unk06();       // 06
    virtual std::uint32_t GetType();  // 07 (offset 0x38)
    virtual void unk08();       // 08
    virtual void unk09();       // 09
    virtual void unk0A();       // 0A
    virtual void unk0B();       // 0B

    virtual void unk0B(BGSLoadFormBuffer* a_buf);  // 0B
    virtual void unk0C();       // 0C
    virtual void unk0D();       // 0D
    virtual void unk0E();       // 0E
    virtual void unk0F();       // 0F
    virtual void Activate(BGSScene* a_scene);  // 10 (offset 0x80)

    std::uint32_t actorID;         // 08
    std::uint8_t  unknown0C[0x08]; // 0C
    std::uint8_t  unk14 : 1;       // 14
    std::uint8_t  unk14b : 1;      // 14, bit 1
};

// TESQuest::CreateRefHandleByAliasID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class TESQuest
{
public:
    BSPointerHandle& CreateRefHandleByAliasID(BSPointerHandle& a_handle, std::uint32_t a_aliasID);  // 0x3d8590
    std::uint32_t* Function3d8590(std::uint32_t* a_out, std::uint32_t a_aliasID);  // 0x3d8590
};

// Function3ac6e0: GUESS(low); the direct callee at 0x3ac6e0
void Function3ac6e0(BGSSceneAction* a_action, BGSScene* a_scene, HandledObject* a_object);

struct SceneActionArray
{
    BGSSceneAction** data;      // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    pad0C;     // 0C
    std::uint32_t    size;      // 10
    std::uint32_t    pad14;     // 14
};

struct SceneUint32Array
{
    std::uint32_t* data;       // 00
    std::uint32_t  capacity;   // 08
    std::uint32_t  unknown0C;  // 0C
    std::uint32_t  size;       // 10
    std::uint32_t  unknown14;  // 14
};

// SceneActorVisitor, Visit: GUESS(low); Visit is the direct callee at 0x3a9630, and the
// listing writes 0x10 bytes for the aggregate (scene at 0x00, flag at 0x08)
struct SceneActorVisitor
{
    int Visit(std::uint32_t a_actorID);  // compared elsewhere: 0x3a9630

    BGSScene* scene;  // 00
    bool      flag;   // 08
};

// SceneActionVisitor, VisitAction: GUESS(low); VisitAction is the direct callee at 0x3a97a0,
// and the listing at 0x3a92b0 writes 0x10 bytes for the aggregate (scene at 0x00, a scene
// dword at 0x08, flag at 0x0C)
struct SceneActionVisitor
{
    std::uint32_t VisitAction(BGSSceneAction* a_action);  // compared elsewhere: 0x3a97a0

    BGSScene*     scene;  // 00
    std::uint32_t unk08;  // 08
    bool          flag;   // 0C
};

class BGSScene : public TESForm
{
public:
    BGSScene();
    virtual ~BGSScene();  // compared: 0x3aa560 (scalar deleting destructor); declared only, rule 18
    virtual void Revert(BGSLoadFormBuffer* a_buf) override;  // compared: 0x3a9170

    void Function3a9420();               // compared: 0x3a9420
    void Function3a93c0(bool a_flag);    // compared: 0x3a93c0
    void Function3a92b0();               // compared: 0x3a92b0
    bool Function3a7630(std::uint32_t a_arg, std::uint32_t a_bit);  // compared: 0x3a7630
    std::uint32_t Function3a9f60();      // compared elsewhere: 0x3a9f60
    void Function3a7d20(HandledObject* a_object);  // compared: 0x3a7d20

    SceneActionArray  unk20;           // 20
    SceneUint32Array  actors;           // 38
    SceneUint32Array  actorFlags;       // 50
    std::uint8_t      unknown68[0x18];  // 68
    SceneActionArray  actions;          // 80
    TESQuest*         parentQuest;      // 98
    std::uint8_t      unknownA0[0x10];  // A0
    std::uint8_t      unkB0;            // B0
    std::uint8_t      unkB1;            // B1
    std::uint8_t      unkB2;            // B2
    std::uint8_t      unkB3;            // B3
    std::uint8_t      unkB4;            // B4
    std::uint8_t      unkB5;            // B5
    std::uint8_t      unkB6;            // B6
    std::uint8_t      unkB7;            // B7
    std::uint8_t      unkB8;            // B8
    std::uint8_t      unknownB9[0x03];  // B9
    std::uint32_t     unkBC;            // BC
    std::uint8_t      unknownC0[0x08];  // C0
};
static_assert(sizeof(BGSScene) == 0xC8, "BGSScene size");
