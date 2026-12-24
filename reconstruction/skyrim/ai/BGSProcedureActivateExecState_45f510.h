// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureActivateExecState, IAITarget, IAIWorldLocation, IPackageData: EXE_RTTI; IAITarget's first base is left out, only its place shows
// BGSProcedureActivateExecState::SaveGame, SaveText_639b90, PackageTargetBase, PackageTargetBase::Unk00, IAIWorldLocation::GetTypeName, IAIWorldLocation::SaveGame, IAIWorldLocation::Unk00 to IAIWorldLocation::Unk12: GUESS(low)
// activateItem, activateObject, location, pathObject, numToActivate, unk2C, unk30, unk31, a_buffer, a_context, a_text, a_flags: GUESS(low); the field names follow the merged unit BGSProcedureActivateExecState_45f280.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureFlightGrabExecState_46e340.h"
#include "TESCustomPackageData_49f2b0.h"

// One value of a package's data.
class IPackageData
{
public:
    virtual ~IPackageData();
};

// guess: the first base of a package target; only its size shows.
class PackageTargetBase
{
public:
    virtual void Unk00();
};

class IAITarget : public PackageTargetBase, public IPackageData
{
};

// The two virtual functions the compared code calls are slots 13 and 14.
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
    virtual void Unk12();
    virtual const char* const& GetTypeName();              // 13
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);    // 14
};

void SaveText_639b90(BGSSaveGameBuffer* a_buffer, const char* a_text, std::uint32_t a_flags);  // callee at 0x639b90

class BGSProcedureActivateExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;  // compared: 0x45f510

    IAITarget*        activateItem;    // 08
    TESForm*          activateObject;  // 10
    IAIWorldLocation* location;        // 18
    PathObject*       pathObject;      // 20
    std::int32_t      numToActivate;   // 28
    std::int32_t      unk2C;           // 2C
    bool              unk30;           // 30
    bool              unk31;           // 31
};
static_assert(offsetof(BGSProcedureActivateExecState, location) == 0x18, "BGSProcedureActivateExecState::location offset");
static_assert(offsetof(BGSProcedureActivateExecState, pathObject) == 0x20, "BGSProcedureActivateExecState::pathObject offset");
static_assert(offsetof(BGSProcedureActivateExecState, unk31) == 0x31, "BGSProcedureActivateExecState::unk31 offset");
