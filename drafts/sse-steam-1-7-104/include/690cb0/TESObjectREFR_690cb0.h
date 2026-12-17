// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESObjectREFR::CreateRefHandle, Actor, Actor::currentProcess, AIProcess, PlayerCharacter, ProcessLists, ProcessLists::highActorHandles, BSTArray, BSTArray::operator[], NiPoint3, ObjectRefHandle, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::Function690cb0, AIProcess::Function6fee40, PlayerCharacter::handle9C8, PlayerCharacter::position494, ProcessLists::unk00, BSTArray::unk08, BSTArray::size, g_processLists690cb0, g_player690cb0, g_invalidHandle690cb0, g_resetPosition690cb0: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/skyrim_shared/refs/BSPointerHandleLookup.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void Function690cb0();
    ObjectRefHandle CreateRefHandle();
};

class AIProcess
{
public:
    void Function6fee40(TESObjectREFR* a_refr);
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk30[0xC8];      // 030
    AIProcess*   currentProcess;   // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor currentProcess offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorPointer690cb0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class PlayerCharacter : public Actor
{
public:
    std::uint8_t    unk100[0x394];  // 100
    NiPoint3        position494;    // 494
    std::uint8_t    unk4A0[0x528];  // 4A0
    ObjectRefHandle handle9C8;      // 9C8
};
static_assert(offsetof(PlayerCharacter, position494) == 0x494, "PlayerCharacter position offset");
static_assert(offsetof(PlayerCharacter, handle9C8) == 0x9C8, "PlayerCharacter handle offset");

template <class T>
struct BSTArray
{
    T& operator[](std::uint32_t a_pos) const { return data[a_pos]; }

    T*            data;      // 00
    std::uint32_t unk08[2];  // 08
    std::uint32_t size;      // 10
};

class ProcessLists
{
public:
    std::uint8_t          unk00[0x30];       // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists highActorHandles offset");

extern ProcessLists*    g_processLists690cb0;
extern PlayerCharacter* g_player690cb0;
extern std::uint32_t    g_invalidHandle690cb0;
extern NiPoint3         g_resetPosition690cb0;
