// Source exposure: mixed (the pinned image listing; community declarations via skyrim/ai/BSPointerHandleManagerInterface.h; merged units).
// Code origin: original reconstruction from the pinned image listing; handle and smart pointer types from skyrim/ai/BSPointerHandleManagerInterface.h and Obj1b5300::Function1b5300 from unmapped/support/Obj1b5300.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Event71afe0, MiddleHighProcessData71afe0, AIProcess71afe0, ActorBase71afe0, Owner71afe0, Function71afe0: GUESS(low) STANDIN
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view
// Event71afe0::targetId, Event71afe0::succeeded, MiddleHighProcessData71afe0::unk00, MiddleHighProcessData71afe0::unk2B0, MiddleHighProcessData71afe0::unk2B4, MiddleHighProcessData71afe0::unk2B8, MiddleHighProcessData71afe0::unk36C, MiddleHighProcessData71afe0::unk370, MiddleHighProcessData71afe0::unk471, AIProcess71afe0::unk00, AIProcess71afe0::middleHigh, AIProcess71afe0::GetQuestId, AIProcess71afe0::SetQuestId, AIProcess71afe0::GetTargetHandle, AIProcess71afe0::SetTimer: GUESS(low)
// AIProcess71afe0::SetFlag471, ActorBase71afe0::unk08, ActorBase71afe0::Slot00, ActorBase71afe0::Slot01, ActorBase71afe0::Slot02, ActorBase71afe0::Slot03, ActorBase71afe0::Slot04, ActorBase71afe0::Slot05, ActorBase71afe0::Slot06, ActorBase71afe0::Slot07, ActorBase71afe0::Slot08, ActorBase71afe0::Slot09, ActorBase71afe0::Slot10, ActorBase71afe0::Slot11, ActorBase71afe0::Slot12, ActorBase71afe0::Slot13, ActorBase71afe0::Slot14, ActorBase71afe0::Slot15, ActorBase71afe0::Slot16: GUESS(low)
// ActorBase71afe0::Slot17, ActorBase71afe0::Slot18, ActorBase71afe0::Slot19, ActorBase71afe0::Slot20, ActorBase71afe0::Slot21, ActorBase71afe0::Slot22, ActorBase71afe0::Slot23, ActorBase71afe0::Slot24, ActorBase71afe0::Slot25, ActorBase71afe0::Slot26, ActorBase71afe0::Slot27, ActorBase71afe0::Slot28, ActorBase71afe0::Slot29, ActorBase71afe0::Slot30, ActorBase71afe0::Slot31, ActorBase71afe0::Slot32, ActorBase71afe0::Slot33, ActorBase71afe0::Slot34, ActorBase71afe0::Slot35, ActorBase71afe0::Slot36: GUESS(low)
// ActorBase71afe0::Slot37, ActorBase71afe0::Slot38, ActorBase71afe0::Slot39, ActorBase71afe0::Slot40, ActorBase71afe0::Slot41, ActorBase71afe0::Slot42, ActorBase71afe0::Slot43, ActorBase71afe0::Slot44, ActorBase71afe0::Slot45, ActorBase71afe0::Slot46, ActorBase71afe0::Slot47, ActorBase71afe0::Slot48, ActorBase71afe0::Slot49, ActorBase71afe0::GetName, Actor::unk30, Actor::currentProcess, Actor::unk100, Actor::flags204, Owner71afe0::unk00, Owner71afe0::handles, Function41fa20: GUESS(low)
// g_nullActorHandle219e55c, g_float209f8d8, g_float209f8f0, g_msg191f8f8, g_msg191f910, g_msg191f940, g_msg191f960, a_this, a_event, a_val, a_min, a_max: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"
#include "Obj1b5300.h"

struct Event71afe0
{
    std::int32_t targetId;   // 00
    bool         succeeded;  // 04
};

struct MiddleHighProcessData71afe0
{
    std::uint8_t unk00[0x2B0];    // 000
    float        unk2B0;          // 2B0
    std::int32_t unk2B4;          // 2B4
    std::uint8_t unk2B8[0xB4];    // 2B8
    ActorHandle  unk36C;          // 36C
    std::uint8_t unk370[0x101];   // 370
    bool         unk471;          // 471
};
static_assert(offsetof(MiddleHighProcessData71afe0, unk2B0) == 0x2B0, "unk2B0 offset");
static_assert(offsetof(MiddleHighProcessData71afe0, unk2B4) == 0x2B4, "unk2B4 offset");
static_assert(offsetof(MiddleHighProcessData71afe0, unk36C) == 0x36C, "unk36C offset");
static_assert(offsetof(MiddleHighProcessData71afe0, unk471) == 0x471, "unk471 offset");

extern const ActorHandle g_nullActorHandle219e55c;  // data at 0x219e55c

struct AIProcess71afe0
{
    std::int32_t GetQuestId() const
    {
        return middleHigh ? middleHigh->unk2B4 : -1;
    }

    void SetQuestId(std::int32_t a_val)
    {
        if (middleHigh) {
            middleHigh->unk2B4 = a_val;
        }
    }

    const ActorHandle& GetTargetHandle() const
    {
        return middleHigh ? middleHigh->unk36C : g_nullActorHandle219e55c;
    }

    void SetTimer(float a_val)
    {
        if (middleHigh) {
            middleHigh->unk2B0 = a_val;
        }
    }

    void SetFlag471(bool a_val)
    {
        if (middleHigh) {
            middleHigh->unk471 = a_val;
        }
    }

    std::uint8_t                unk00[0x10];  // 00
    MiddleHighProcessData71afe0* middleHigh;  // 10
};

struct ActorBase71afe0
{
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
    virtual void Slot03();  // 18
    virtual void Slot04();  // 20
    virtual void Slot05();  // 28
    virtual void Slot06();  // 30
    virtual void Slot07();  // 38
    virtual void Slot08();  // 40
    virtual void Slot09();  // 48
    virtual void Slot10();  // 50
    virtual void Slot11();  // 58
    virtual void Slot12();  // 60
    virtual void Slot13();  // 68
    virtual void Slot14();  // 70
    virtual void Slot15();  // 78
    virtual void Slot16();  // 80
    virtual void Slot17();  // 88
    virtual void Slot18();  // 90
    virtual void Slot19();  // 98
    virtual void Slot20();  // A0
    virtual void Slot21();  // A8
    virtual void Slot22();  // B0
    virtual void Slot23();  // B8
    virtual void Slot24();  // C0
    virtual void Slot25();  // C8
    virtual void Slot26();  // D0
    virtual void Slot27();  // D8
    virtual void Slot28();  // E0
    virtual void Slot29();  // E8
    virtual void Slot30();  // F0
    virtual void Slot31();  // F8
    virtual void Slot32();  // 100
    virtual void Slot33();  // 108
    virtual void Slot34();  // 110
    virtual void Slot35();  // 118
    virtual void Slot36();  // 120
    virtual void Slot37();  // 128
    virtual void Slot38();  // 130
    virtual void Slot39();  // 138
    virtual void Slot40();  // 140
    virtual void Slot41();  // 148
    virtual void Slot42();  // 150
    virtual void Slot43();  // 158
    virtual void Slot44();  // 160
    virtual void Slot45();  // 168
    virtual void Slot46();  // 170
    virtual void Slot47();  // 178
    virtual void Slot48();  // 180
    virtual void Slot49();  // 188
    virtual const char* GetName() const;  // 190

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ActorBase71afe0) == 0x20, "ActorBase71afe0 size");

class Actor : public ActorBase71afe0, public BSHandleRefObject
{
public:
    std::uint8_t     unk30[0xC8];     // 030
    AIProcess71afe0* currentProcess;  // 0F8
    std::uint8_t     unk100[0x104];   // 100
    std::uint32_t    flags204;        // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, flags204) == 0x204, "Actor::flags204 offset");

struct Owner71afe0
{
    std::uint8_t                                       unk00[0x30];  // 00
    BSTArray<ActorHandle, BSTArrayHeapAllocator>       handles;      // 30
};
static_assert(offsetof(Owner71afe0, handles) == 0x30, "Owner71afe0::handles offset");

float Function41fa20(float a_min, float a_max);  // callee at 0x41fa20

extern const float g_float209f8d8;  // data at 0x209f8d8
extern const float g_float209f8f0;  // data at 0x209f8f0
extern const char g_msg191f8f8[];   // data at 0x191f8f8
extern const char g_msg191f910[];   // data at 0x191f910
extern const char g_msg191f940[];   // data at 0x191f940
extern const char g_msg191f960[];   // data at 0x191f960

void Function71afe0(Owner71afe0* a_this, const Event71afe0* a_event);  // compared: 0x71afe0
