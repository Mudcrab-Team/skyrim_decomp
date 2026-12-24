// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedurePatrolExecState, BGSProcedureSitSleepExecState: EXE_RTTI; the compared function is slot 8 of the BGSProcedurePatrolExecState vftable, and the classes' other bases are left out
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// BGSProcessContext: CRASHLOGGER_PDB(59818@2026.10.24); the parameter itself is a guess, as the code shows only one unused parameter
// ObjectRefHandlePtr, BSPointerHandle::handle, a_rhs, a_context: GUESS(low); as in the shared header BSPointerHandleLookup.h
// BGSProcedurePatrolExecState::Slot00 to BGSProcedurePatrolExecState::Slot07, BGSProcedurePatrolExecState::Slot08, BGSProcedurePatrolExecState::patrolRefs, BGSProcedurePatrolExecState::sitSleepState, BGSProcedurePatrolExecState::sitSleepTarget, BGSProcedurePatrolExecState::packageTarget, unk08, unk18, unk30: GUESS(low)
// HandleList7bc520, HandleList7bc520::Function7bc520, TESObjectREFR::IsFurniture_2ffa40, BGSProcedureSitSleepExecState::SetTarget_486970, PackageTarget4a5bd0, PackageTarget4a5bd0::SetKind_4a5bd0, PackageTarget4a5bd0::SetRefHandle_4a5c90, a_kind, a_handle, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "BGSProcedureAcquireExecState_45ec90.h"

class BGSProcessContext;

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool IsFurniture_2ffa40() const;  // callee at 0x2ffa40; true when the base object is furniture
};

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
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// A list of reference handles with a current position.
class HandleList7bc520
{
public:
    // Returns the handle at the current position, or the invalid handle when the list is empty.
    ObjectRefHandle Function7bc520() const;  // callee at 0x7bc520
};

// The target of the package: a kind and the value that goes with it.
class PackageTarget4a5bd0
{
public:
    void SetKind_4a5bd0(std::uint32_t a_kind);                   // callee at 0x4a5bd0
    void SetRefHandle_4a5c90(const ObjectRefHandle& a_handle);  // callee at 0x4a5c90
};

class BGSProcedureSitSleepExecState : public PooledState45d070
{
public:
    void SetTarget_486970(void* a_target);  // callee at 0x486970
};

class BGSProcedurePatrolExecState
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
    virtual void Slot08(BGSProcessContext& a_context);  // compared: 0x47c390

    std::uint64_t                  unk08;           // 08
    HandleList7bc520*              patrolRefs;      // 10
    std::uint64_t                  unk18;           // 18
    BGSProcedureSitSleepExecState* sitSleepState;   // 20
    std::uint64_t                  sitSleepTarget;  // 28; only its address is used here
    std::uint8_t                   unk30[0x10];     // 30
    PackageTarget4a5bd0*           packageTarget;   // 40
};
static_assert(offsetof(BGSProcedurePatrolExecState, patrolRefs) == 0x10, "BGSProcedurePatrolExecState::patrolRefs offset");
static_assert(offsetof(BGSProcedurePatrolExecState, sitSleepState) == 0x20, "BGSProcedurePatrolExecState::sitSleepState offset");
static_assert(offsetof(BGSProcedurePatrolExecState, packageTarget) == 0x40, "BGSProcedurePatrolExecState::packageTarget offset");
