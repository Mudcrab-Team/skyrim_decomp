// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSScene::~BGSScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSceneAction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slots the
// listing calls (0x38 and 0x80) and the two flag bits at 0x14 are represented
// SceneActionArray: GUESS(low); stand-in for the action array (data at 0x80, size at 0x90)
#pragma once

#include <cstdint>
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
    virtual void unk0C();       // 0C
    virtual void unk0D();       // 0D
    virtual void unk0E();       // 0E
    virtual void unk0F();       // 0F
    virtual void Activate(BGSScene* a_scene);  // 10 (offset 0x80)

    std::uint8_t pad08[0x0C];  // 08
    std::uint8_t unk14 : 1;    // 14
    std::uint8_t unk14b : 1;   // 14, bit 1
};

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
    std::uint32_t* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  pad0C;     // 0C
    std::uint32_t  size;      // 10
    std::uint32_t  pad14;     // 14
};

// SceneActorVisitor, Visit: GUESS(low); Visit is the direct callee at 0x3a9630, and the
// listing writes 0x10 bytes for the aggregate (scene at 0x00, flag at 0x08)
struct SceneActorVisitor
{
    int Visit(std::uint32_t a_actorID);  // compared elsewhere: 0x3a9630

    BGSScene* scene;  // 00
    bool      flag;   // 08
};

class BGSScene : public TESForm
{
public:
    BGSScene();
    virtual ~BGSScene();  // compared: 0x3aa560 (scalar deleting destructor); declared only, rule 18

    void Function3a9420();               // compared: 0x3a9420
    void Function3a93c0(bool a_flag);    // compared: 0x3a93c0
    bool Function3a7630(std::uint32_t a_arg, std::uint32_t a_bit);  // compared: 0x3a7630
    std::uint32_t Function3a9f60();      // compared elsewhere: 0x3a9f60

    std::uint8_t      unknown20[0x18];  // 20
    SceneUint32Array  actors;           // 38
    SceneUint32Array  actorFlags;       // 50
    std::uint8_t      unknown68[0x18];  // 68
    SceneActionArray  actions;          // 80
    std::uint8_t      unknown98[0x30];  // 98
};
static_assert(sizeof(BGSScene) == 0xC8, "BGSScene size");
