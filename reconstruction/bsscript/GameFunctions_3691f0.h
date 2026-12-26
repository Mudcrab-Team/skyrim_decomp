// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetHorseActor: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// ObjectRefHandle, ObjectRefHandle::handle, g_invalidHandle219e55c: STANDIN GUESS(low); spelled as in the merged unit bsscript/GameFunctions_3678f0.h, with a copy constructor so that it is passed and returned through memory as the compared calls do
// ObjectRefHandle::ObjectRefHandle, a_other: GUESS(low)
// BSPointerHandleManagerInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the compared code calls is declared
// BSPointerHandleManagerInterface::GetHandle, a_ptr: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the handle of a reference (callee at 0x240f50), declared without the template CommonLibSSE-NG gives it (RE/B/BSPointerHandleManager.h)
// Actor::Function6abc00, a_horseHandle: GUESS(low); named as in the merged unit skyrim_shared/actors/Actor_a02d50.h, which also passes the handle by value (callees at 0x172010 and 0x6abc00); presumably store the horse handle in the extra data, and set the actor the rider uses as its vehicle
// horse, rider: GUESS(low)
// TESForm, TESBoundObject, TESObjectREFR and their parts: from skyrim_shared/refs/TESObjectREFR_3691f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/TESObjectREFR_3691f0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

extern const std::uint32_t g_invalidHandle219e55c;

class ObjectRefHandle
{
public:
    // Starts as the shared empty handle.
    ObjectRefHandle() :
        handle(g_invalidHandle219e55c)
    {}

    // Copies the handle value.
    ObjectRefHandle(const ObjectRefHandle& a_other) :
        handle(a_other.handle)
    {}

    std::uint32_t handle;  // 00
};

class Actor : public TESObjectREFR
{
public:
    void Function6abc00(ObjectRefHandle a_horseHandle);  // compared callee: 0x6abc00
};

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class BSPointerHandleManagerInterface
{
public:
    static ObjectRefHandle GetHandle(TESObjectREFR* a_ptr);  // compared callee: 0x240f50
};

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
    static bool SetHorseActor(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr);
};
