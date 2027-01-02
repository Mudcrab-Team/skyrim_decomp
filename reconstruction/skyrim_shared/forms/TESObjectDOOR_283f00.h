// Source exposure: mixed (the public Fallout 4 sibling decompilation; a name of the public Fallout 3 one; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: partial views after the merged skyrim_shared/forms/TESForm_264530.h; the callback follows the sibling file cited below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_b_f4_mnipoint3copy-nipoint3ops-nipoint3.cpp:390 (AIProcess, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_d_f4.cpp:296
// TESObjectDOOR, TESBoundObject, TESFullName, TESModelTextureSwap, BGSDestructibleObjectForm, BGSOpenCloseForm, BGSOpenCloseForm::HandleOpen, BGSOpenCloseForm::HandleClose, AIProcess, Actor, PlayerCharacter, ProcessLists, flags, kAutomatic, currentProcess, a_target, a_activator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NormalDoorFadeCallback, IFadeDoneCallback, BSIntrusiveRefCounted: EXE_RTTI
// TESObjectDOOR::HandlePlayerTeleport, BGSOpenCloseForm::HandleActivate, AIProcess::GetFadeState, ProcessLists::AlertActorsToDoorOpen, StartLoadingScreenFade, IFadeDoneCallback::operator new, apDoor, ahRef, pDoor, hRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// refCount, g_player3230778, g_actor31df300, g_processLists219e570, g_doorFadeTime207b0f8, g_doorFadeDelay207b0e0, Slot01, Slot03, unk*, a_fadeIn, a_size: GUESS(low)
// Adapted bodies: NormalDoorFadeCallback from the cited sibling file (CC0-1.0)
// GetProcess: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"
#include "../refs/TESObjectREFR_2e6f30.h"

class AIProcess
{
public:
    std::int32_t GetFadeState() const;  // callee at 0x6fe000
};

// Partial view: the other bases of an actor are part of unk.
class Actor : public TESObjectREFR
{
public:
    AIProcess* GetProcess() const { return currentProcess; }

    std::uint8_t unk98[0xF8 - sizeof(TESObjectREFR)];  // after the reference
    AIProcess*   currentProcess;                       // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
};

class ProcessLists
{
public:
    void AlertActorsToDoorOpen(TESObjectREFR* a_door);  // callee at 0x786780
};

class TESBoundObject : public TESForm
{
public:
    std::uint64_t unk20[2];  // 20
};

class TESFullName : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};

class TESModelTextureSwap : public BaseFormComponent
{
public:
    std::uint64_t unk08[6];  // 08
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();                                                    // 00
    virtual void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator);   // 01
    virtual void HandleClose(TESObjectREFR* a_target, TESObjectREFR* a_activator);  // 02
    virtual void Slot03();                                                          // 03

    static void HandleActivate(TESObjectREFR* a_target, TESObjectREFR* a_activator);  // callee at 0x1d9590
};

class TESObjectDOOR :
    public TESBoundObject,             // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public BGSDestructibleObjectForm,  // 78
    public BGSOpenCloseForm            // 88
{
public:
    // Set for a door that opens by itself.
    static constexpr std::uint8_t kAutomatic = 1 << 1;

    void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator) override;  // compared: 0x283f00

    void HandlePlayerTeleport(ObjectRefHandle ahRef);  // callee at 0x283ad0

    std::uint64_t unk90[4];  // 90
    std::uint8_t  flags;     // B0
};
static_assert(offsetof(TESObjectDOOR, flags) == 0xB0, "TESObjectDOOR::flags offset");

class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : refCount(0) {}

    std::uint32_t refCount;  // 00
};

// Told when a fade of the screen is over.
class IFadeDoneCallback : public BSIntrusiveRefCounted
{
public:
    virtual ~IFadeDoneCallback() {}  // 00
    virtual void Slot01() = 0;       // 01

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0
};

// Sends the player through the door once the screen has gone dark.
class NormalDoorFadeCallback : public IFadeDoneCallback
{
public:
    NormalDoorFadeCallback(TESObjectDOOR* apDoor, const ObjectRefHandle& ahRef) : pDoor(apDoor), hRef(ahRef) {}

    void Slot01() override;  // 01

    TESObjectDOOR*  pDoor;  // 10
    ObjectRefHandle hRef;   // 18
};

void StartLoadingScreenFade(float a_time, IFadeDoneCallback* a_callback, float a_delay);  // callee at 0x98ddd0

extern PlayerCharacter* g_player3230778;
extern Actor*           g_actor31df300;
extern ProcessLists*    g_processLists219e570;
extern float            g_doorFadeTime207b0f8;
extern float            g_doorFadeDelay207b0e0;
