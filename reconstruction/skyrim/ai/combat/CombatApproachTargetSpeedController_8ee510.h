// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatApproachTargetSpeedController, CombatPathSpeedController, TESForm, TESObjectREFR, Actor: EXE_RTTI
// AITimer, AITimer::LoadGame, TESForm::LookupByID, BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); signature read from the pinned image
// CombatApproachTargetSpeedController::LoadGame, CombatPathSpeedController::Function854f90, BGSLoadGameBuffer::LoadValue, BGSLoadGameBuffer::LoadActor, CreateHandle17e4b0, GetActorHandle, unk10 to unk2C, g_invalidHandle219e55c: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;

extern const std::uint32_t g_invalidHandle219e55c;  // 0x219e55c

void CreateHandle17e4b0(ActorHandle* a_out, Actor* a_actor);  // callee at 0x17e4b0

// Gives the handle of an actor. One that nothing holds any longer gets the empty handle.
inline ActorHandle GetActorHandle(Actor* a_actor)
{
    if (a_actor && (a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ActorHandle{g_invalidHandle219e55c};
    }
    ActorHandle handle;
    CreateHandle17e4b0(&handle, a_actor);
    return handle;
}

class BGSLoadGameBuffer
{
public:
    bool ReadFormID(std::uint32_t& a_formID);  // callee at 0x637ab0
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70

    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }

    // Reads the id of an actor and gives the handle of the actor it names.
    ActorHandle LoadActor()
    {
        std::uint32_t formID = 0;
        ReadFormID(formID);
        return GetActorHandle(dynamic_cast<Actor*>(TESForm::LookupByID(formID)));
    }
};

class AITimer
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x736f20

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

class CombatPathSpeedController
{
public:
    virtual ~CombatPathSpeedController();  // 00

    void Function854f90(BGSLoadGameBuffer* a_buffer);  // callee at 0x854f90

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(CombatPathSpeedController) == 0x10, "CombatPathSpeedController size");

class CombatApproachTargetSpeedController : public CombatPathSpeedController
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x8ee510

    ActorHandle     unk10;  // 10
    std::uint32_t   unk14;  // 14
    std::uint32_t   unk18;  // 18
    std::uint32_t   unk1C;  // 1C
    std::uint32_t   unk20;  // 20
    AITimer         unk24;  // 24
    std::uint32_t   unk2C;  // 2C
};
static_assert(offsetof(CombatApproachTargetSpeedController, unk24) == 0x24, "unk24 offset");
static_assert(offsetof(CombatApproachTargetSpeedController, unk2C) == 0x2C, "unk2C offset");
