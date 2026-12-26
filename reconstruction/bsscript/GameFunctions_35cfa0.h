// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_o2.cpp:775 resembles ObjectRefHandle::ObjectRefHandle (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::DoTrap: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TrapData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name is the one CommonLibSSE-NG forward-declares without a layout (RE/T/TESObjectREFR.h); the layout here is a guess from what the compared code stores: a handle, six numbers and a flag, and a cleared word at 0x40
// ObjectRefHandle: STANDIN GUESS(low); a reference handle after the CommonLibSSE-NG alias of that name
// ObjectRefHandle::ObjectRefHandle, ObjectRefHandle::native, CreateRefHandle17e640, a_out, a_ref: GUESS(low); spelled as in the merged unit skyrim_shared/actors/Actor_68fb00.h, with the handle made from a reference, the null handle for a reference whose count is zero
// g_invalidHandle219e55c: GUESS(low); the null handle value, typed as most merged units declare it
// kRefCountMask: GUESS(low); the count bits of the reference count word, as the merged unit skyrim_shared/actors/Actor_68fb00.h tests them
// TrapData::handle, TrapData::unk04, TrapData::unk08, TrapData::unk0C, TrapData::unk10, TrapData::unk14, TrapData::unk18, TrapData::unk1C, TrapData::unk1D, TrapData::unk40: GUESS(low)
// trapRef, value04, value08, value0C, value10, value14, value18, flagValue, trap: GUESS(low)
// TESForm, TESBoundObject, TESObjectREFR and their parts: from skyrim_shared/refs/TESObjectREFR_3691f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/TESObjectREFR_3691f0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

// The count bits of a reference's count word.
constexpr std::uint32_t kRefCountMask = 0x3FF;

extern const std::uint32_t g_invalidHandle219e55c;
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // compared callee: 0x17e640

class ObjectRefHandle
{
public:
    // Leaves the handle unset.
    ObjectRefHandle() = default;

    // Makes a handle for the reference; a reference whose count is zero gets the null handle.
    explicit ObjectRefHandle(TESObjectREFR* a_ref);

    std::uint32_t native;  // 00
};

struct TrapData
{
    ObjectRefHandle handle;       // 00
    float           unk04;        // 04
    float           unk08;        // 08
    float           unk0C;        // 0C
    float           unk10;        // 10
    float           unk14;        // 14
    float           unk18;        // 18
    bool            unk1C;        // 1C
    std::uint8_t    unk1D[0x23];  // 1D
    std::uint32_t   unk40;        // 40
};
static_assert(offsetof(TrapData, unk1C) == 0x1C, "TrapData::unk1C offset");
static_assert(offsetof(TrapData, unk40) == 0x40, "TrapData::unk40 offset");

// Makes a handle for the reference; a reference whose count is zero gets the null handle.
inline ObjectRefHandle::ObjectRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->_refCount & kRefCountMask) == 0) {
        native = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e640(*this, a_ref);
    }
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
    static bool DoTrap(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr);
};
