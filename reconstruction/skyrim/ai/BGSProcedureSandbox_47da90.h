// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: the body of 0x47da90 is adapted from the Fallout 4 decompilation cited below; layout and calls follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSProcedureSandbox::InitActorLocation from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f4.cpp:879
// BGSProcedureSandbox, BGSProcedureSandboxExecState, IProcedureTreeExecState, IAIWorldLocation: EXE_RTTI; the compared function is slot 10 of the BGSProcedureSandbox vftable, whose base classes are left out
// TESForm, TESForm::formType, FormType, FormType::IdleMarker, TESBoundObject, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR, TESObjectREFR::data, ObjectRefHandle, Actor, Actor::actorState1, UI, UI::numPausesGame: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared, and the actor state is part of Actor here
// BGSProcessContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureSandbox::InitExecState, BGSProcedureSandbox::InitActorLocation, BGSVisitProceduresInitActorLocation, BGSProcedureSandboxExecState::target: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ProcessParams, ProcessParams::actor, BGSProcessContext::params, BGSProcessContext::execState, IAIWorldLocation::IsValid, IAIWorldLocation::Unk01 to IAIWorldLocation::Unk11, BGSProcedureSandbox::Slot00 to BGSProcedureSandbox::Slot08, g_ui219e5c0, BSPointerHandle::handle, a_rhs, a_force, a_handle, a_location, a_actor, a_context, a_visitor: GUESS(low)
// unk00, unk000, unk08, unk1B, unk30, unk48, unk84, unkAC, unkAD, unkAF: GUESS(low)
// BGSVisitProceduresInitActorLocation::SetInitialRef_496510, BGSVisitProceduresInitActorLocation::SetInitialLocation_4964b0, BGSVisitProceduresInitActorLocation::randomizeLocationInInterior, BGSVisitProceduresInitActorLocation::preferredTrisOnly, BGSProcessContext::SetNodeFailed_496600, BGSProcedureSandboxExecState::PickProcedure_47fff0, BGSProcedureSandboxExecState::location: GUESS(low)
// Actor::GetSitSleepState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_o2.cpp:220 resembles Actor::GetSitSleepState (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

enum class FormType : std::uint8_t
{
    IdleMarker = 0x2F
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

class TESBoundObject : public TESForm
{
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// The handle as the compared code passes it: copied through its constructor, so a value travels by address.
template <>
class BSPointerHandle<TESObjectREFR>
{
public:
    BSPointerHandle() {}
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;  // 00
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class Actor : public TESObjectREFR
{
public:
    // The sit or sleep state is bits 14 to 17 of the state word; zero is the normal state.
    std::uint32_t GetSitSleepState() const { return (actorState1 >> 14) & 0xF; }

    std::uint8_t  unk48[0x80];  // 48
    std::uint32_t actorState1;  // C8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "ActorState::actorState1 offset");

class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual bool IsValid();  // 12
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();
};

struct ProcessParams
{
    Actor* actor;  // 00
};

struct BGSProcessContext
{
    void SetNodeFailed_496600();  // callee at 0x496600

    ProcessParams*           params;     // 00
    IProcedureTreeExecState* execState;  // 08
};

class BGSProcedureSandboxExecState : public IProcedureTreeExecState
{
public:
    void PickProcedure_47fff0(BGSProcessContext& a_context, Actor* a_actor, bool a_force);  // callee at 0x47fff0

    std::uint8_t      unk08[0x20];  // 08
    IAIWorldLocation* location;     // 28
    std::uint8_t      unk30[0x50];  // 30
    ObjectRefHandle   target;       // 80
    std::uint8_t      unk84[0x28];  // 84
    bool              unkAC;        // AC
    std::uint8_t      unkAD[0x2];   // AD
    bool              unkAF;        // AF
};
static_assert(offsetof(BGSProcedureSandboxExecState, location) == 0x28, "BGSProcedureSandboxExecState::location offset");
static_assert(offsetof(BGSProcedureSandboxExecState, target) == 0x80, "BGSProcedureSandboxExecState::target offset");
static_assert(offsetof(BGSProcedureSandboxExecState, unkAC) == 0xAC, "BGSProcedureSandboxExecState::unkAC offset");
static_assert(offsetof(BGSProcedureSandboxExecState, unkAF) == 0xAF, "BGSProcedureSandboxExecState::unkAF offset");

class BGSVisitProceduresInitActorLocation
{
public:
    void SetInitialRef_496510(ObjectRefHandle a_handle);      // callee at 0x496510
    void SetInitialLocation_4964b0(IAIWorldLocation* a_location);  // callee at 0x4964b0

    std::uint8_t unk00[0x1C];                  // 00
    bool         randomizeLocationInInterior;  // 1C
    bool         preferredTrisOnly;            // 1D
};
static_assert(offsetof(BGSVisitProceduresInitActorLocation, preferredTrisOnly) == 0x1D, "BGSVisitProceduresInitActorLocation::preferredTrisOnly offset");

class UI
{
public:
    std::uint8_t  unk000[0x160];  // 000
    std::uint32_t numPausesGame;  // 160
};
static_assert(offsetof(UI, numPausesGame) == 0x160, "UI::numPausesGame offset");

extern UI* g_ui219e5c0;

class BGSProcedureSandbox
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void InitExecState(BGSProcessContext& a_context) const;  // 09
    virtual void InitActorLocation(BGSProcessContext& a_context, BGSVisitProceduresInitActorLocation& a_visitor) const;  // 0A, compared: 0x47da90
};
