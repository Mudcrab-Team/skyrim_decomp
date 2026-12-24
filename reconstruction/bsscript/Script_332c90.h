// Source exposure: mixed (the pinned image listing and its table of script commands; CommonLibSSE-NG declarations; CrashLogger PDB names; the sources of the included headers, named there; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction written from the pinned image listing; the partial views of TESObjectREFR and Actor are declared after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, CanFlyHereConditionFunction, IsOnFlyingMountConditionFunction: declared in the included Script_34cf30.h, labelled there
// ConsoleLog, ConsoleLog::Function90f1b0: declared in the included ConsoleLog_90f1b0.h, labelled there
// TESForm, FormType: declared in the included TESForm.h, labelled there
// TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as bsscript/Script_330e90.h declares it
// TESObjectREFR::AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name and the body; a cast to Actor that checks the form type
// kActorCharacter: GUESS(low); the form type of an actor reference, FormType::ActorCharacter in CommonLibSSE-NG
// Actor::CanFlyHere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24)
// Script_tls_0x600, g_31dfb70, g_double1829418: GUESS(low); named as in skyrim_shared/conditions/Script.h and bsscript/Script_330e90.h: the per-thread switch for console output, the console, the tolerance
// GetConsole: GUESS(low); returns the console
// g_text1839c50, g_text1839c68, g_text1839c80, g_text1839cb8, g_text1839cd8: GUESS(low); messages for the console
// a_ref, a_result, actor, value, magnitude: GUESS(low)
// Adapted bodies: AsActor is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275
#pragma once

#include "Script_34cf30.h"
#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../skyrim_shared/forms/TESForm.h"

constexpr auto kActorCharacter = static_cast<FormType>(0x3E);

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    const char* GetReferenceName() const;  // callee at 0x2f0b30
};

class Actor : public TESObjectREFR
{
public:
    bool CanFlyHere() const;       // callee at 0x673c50
    bool IsOnFlyingMount() const;  // callee at 0x6abb10
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                 g_31dfb70;  // data at 0x31dfb70

inline ConsoleLog* GetConsole()
{
    return g_31dfb70;
}

extern const double g_double1829418;  // data at 0x1829418
extern const char   g_text1839c50[];  // data at 0x1839c50
extern const char   g_text1839c68[];  // data at 0x1839c68
extern const char   g_text1839c80[];  // data at 0x1839c80
extern const char   g_text1839cb8[];  // data at 0x1839cb8
extern const char   g_text1839cd8[];  // data at 0x1839cd8
