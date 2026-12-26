// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::DuplicateNPCStats: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESNPC, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); polymorphic classes for the run-time checked cast; TESNPC derives from TESBoundObject and TESActorBaseData at 0x30 through TESActorBase there (RE/T/TESNPC.h, RE/T/TESActorBase.h), with the levels between folded in; only the members the compared code uses are declared
// TESNPC::npcClass, TESClass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40, objectReference at 0x00 of it and npcClass at 0x1C0 (RE/T/TESObjectREFR.h, RE/T/TESNPC.h)
// Actor::InitValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual at slot 0x118 (RE/A/Actor.h)
// TESNPC::SetClass, a_class: GUESS(low); named and typed as the merged unit skyrim_shared/actors/TESNPC_276cc0.h does
// TESNPC::unk88, Actor::SlotA2 to Actor::Slot117, sourceRef, subject, destNpc, sourceNpc: GUESS(low)
// TESForm, TESBoundObject, TESObjectREFR and their parts: from skyrim_shared/refs/TESObjectREFR_3691f0.h, labelled there
// TESActorBaseData: from skyrim_shared/forms/TESActorBaseData_35f190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/forms/TESActorBaseData_35f190.h"
#include "../skyrim_shared/refs/TESObjectREFR_3691f0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESClass;

class TESNPC : public TESBoundObject, public TESActorBaseData
{
public:
    bool SetClass(TESClass* a_class);  // compared callee: 0x3bf560

    std::uint8_t unk88[0x138];  // 88
    TESClass*    npcClass;      // 1C0
};
static_assert(offsetof(TESNPC, npcClass) == 0x1C0, "TESNPC::npcClass offset");

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6();
    virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB();
    virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0();
    virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA();
    virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4();
    virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE();
    virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3();
    virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8();
    virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();
    virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();
    virtual void SlotE3(); virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6(); virtual void SlotE7();
    virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA(); virtual void SlotEB(); virtual void SlotEC();
    virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF(); virtual void SlotF0(); virtual void SlotF1();
    virtual void SlotF2(); virtual void SlotF3(); virtual void SlotF4(); virtual void SlotF5(); virtual void SlotF6();
    virtual void SlotF7(); virtual void SlotF8(); virtual void SlotF9(); virtual void SlotFA(); virtual void SlotFB();
    virtual void SlotFC(); virtual void SlotFD(); virtual void SlotFE(); virtual void SlotFF(); virtual void Slot100();
    virtual void Slot101(); virtual void Slot102(); virtual void Slot103(); virtual void Slot104(); virtual void Slot105();
    virtual void Slot106(); virtual void Slot107(); virtual void Slot108(); virtual void Slot109(); virtual void Slot10A();
    virtual void Slot10B(); virtual void Slot10C(); virtual void Slot10D(); virtual void Slot10E(); virtual void Slot10F();
    virtual void Slot110(); virtual void Slot111(); virtual void Slot112(); virtual void Slot113(); virtual void Slot114();
    virtual void Slot115(); virtual void Slot116(); virtual void Slot117();
    virtual void InitValues();  // 118
};

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool DuplicateNPCStats(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr);
};
