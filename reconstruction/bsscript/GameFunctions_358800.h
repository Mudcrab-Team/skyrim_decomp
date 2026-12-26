// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::PlayIdle: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// Actor, TESIdleForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESForm is polymorphic so that the cast to TESIdleForm goes through the runtime type check; only the members the compared code uses are declared
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, currentProcess at 0xF8 in this build's layout (RE/T/TESForm.h, RE/A/Actor.h)
// AIProcess, AIProcess::SetupSpecialIdle, a_actor, a_action, a_idle, a_arg5, a_arg6, a_target: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); SetupSpecialIdle at 0x6f0a20, declared as RE/A/AIProcess.h declares it
// DEFAULT_OBJECTS, DEFAULT_OBJECT, DEFAULT_OBJECTS::kActionIdle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSDefaultObjectManager.h
// LookupByEditorID: CRASHLOGGER_PDB(59818@2026.10.24); the name the merged unit skyrim_shared/actors/PlayerCharacter_746cb0.h gives the callee at 0x1e5a30; declared here returning a form, because this command casts the result to an idle
// Actor::unkA0, editorID, actor, target, idleName, idle: GUESS(low)
// TESForm, TESBoundObject, TESObjectREFR and their parts: from skyrim_shared/refs/TESObjectREFR_3691f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/TESObjectREFR_3691f0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESIdleForm : public TESForm
{
};

TESForm* LookupByEditorID(const char* editorID);  // compared callee: 0x1e5a30

struct DEFAULT_OBJECTS
{
    enum DEFAULT_OBJECT
    {
        kActionIdle = 64
    };
};
using DEFAULT_OBJECT = DEFAULT_OBJECTS::DEFAULT_OBJECT;

class AIProcess
{
public:
    bool SetupSpecialIdle(Actor* a_actor, DEFAULT_OBJECT a_action, TESIdleForm* a_idle, bool a_arg5, bool a_arg6,
                          TESObjectREFR* a_target);  // compared callee: 0x6f0a20
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unkA0[0x58];      // A0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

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
    static bool PlayIdle(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                         std::uint32_t& a_opcodeOffsetPtr);
};
