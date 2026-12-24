// Source exposure: mixed (CrashLogger PDB names; community declarations; the sibling source named below; the pinned image listing; through BSReadWriteLock.h and ConsoleLog_90f1b0.h, community declarations; through Script_343d00.h, community declarations and CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (similar body: TestBit, CC0-1.0; not opened while drafting, nothing adapted)
// GameFunctions: GUESS(low); a holder for the script command handlers
// GameFunctions::MountActor, ::DismountActor: CRASHLOGGER_PDB(59818@2026.10.24)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_result, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of a script command handler
// TESForm, TESObjectREFR, ExtraDataList, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared functions use
// FormType, ::ActorCharacter, TESForm::formType, TESObjectREFR::extraList, Actor::boolFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Dismount: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::kIsAMountBit: GUESS(low); the bit number of the community flag BOOL_FLAGS::kIsAMount
// ExtraDataList::Function1573e0, ::unk00, ::lock, a_extraType, TESObjectREFR::AsActor, Actor::Function6abe40, a_mount, TestBit, a_flags, a_bit, TESForm::unk08, ::unk1B, TESObjectREFR::unk20, ::unk90, Actor::unk0A0, g_format183f2d8, g_format183f300, g_format183f320, mounted, target, rider, mount: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include "../bscore/BSReadWriteLock.h"
#include "Script_343d00.h"

#include <cstddef>
#include <cstdint>

extern const char g_format183f2d8[];
extern const char g_format183f300[];
extern const char g_format183f320[];

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class ExtraDataList
{
public:
    bool Function1573e0(std::uint32_t a_extraType) const;

    std::uint8_t    unk00[0x18];  // 00
    BSReadWriteLock lock;         // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // This reference as an actor, or null when it is another kind.
    Actor* AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    std::uint8_t  unk20[0x50];  // 20
    ExtraDataList extraList;    // 70
    std::uint8_t  unk90[0x10];  // 90
};

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kIsAMountBit = 1;

    bool Function6abe40(Actor* a_mount);
    bool Dismount();

    std::uint8_t  unk0A0[0x164];  // 0A0
    std::uint32_t boolFlags;      // 204
};
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

class GameFunctions
{
public:
    static bool MountActor(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                    Script* a_scriptObj, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);
    static bool DismountActor(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                    Script* a_scriptObj, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);
};
