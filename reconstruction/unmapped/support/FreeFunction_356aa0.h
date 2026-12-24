// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; CommonLibSSE-NG, MIT, a community library, for the script parameter names; the pinned image listing; skyrim/papyrus/Faction_a34b50.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// paramInfo, scriptData, thisObj, containingObj, scriptObj, locals, opcodeOffsetPtr, targetActor, targetForm, selfActor, handle, foundActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Function356aa0: GUESS(low); the body is adapted from the file named in the .cpp
// Script, ParseParameters, SCRIPT_PARAMETER, ScriptData, ScriptLocals, a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as other repository units declare them
// TESForm_356aa0, formType, kActorType, unk00: GUESS(low) STANDIN; view of the form type byte
// Actor, ActorHandle, ActorRefPtr, AIProcess, ProcessLists, TESFaction, TESObjectREFR, PlayerCharacter, SendAssaultAlarm, IsGuard, currentProcess, Function6f5520, Function77fc80, g_processLists219e570, g_player3230778: from skyrim/papyrus/Faction_a34b50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/papyrus/Faction_a34b50.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

// The script class: the parameter parser only.
class Script
{
public:
    // Not reconstructed here; guess: reads the parameters of a script command.
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);
};

// View of a form: its type byte; the unknown bytes only keep the place.
struct TESForm_356aa0
{
    std::uint8_t unk00[26];  // 00
    std::uint8_t formType;   // 1A
};
static_assert(offsetof(TESForm_356aa0, formType) == 0x1A, "TESForm_356aa0::formType offset");

// Reads an optional actor and faction and, only when the reference is an actor, raises the assault alarm against the player: with neither given, for the reference; else for the given actor when it is not the player; else, with a faction, for an actor found from it. Returns true in every case.
bool Function356aa0(const SCRIPT_PARAMETER* paramInfo, ScriptData* scriptData, TESObjectREFR* thisObj, TESObjectREFR* containingObj,
                    Script* scriptObj, ScriptLocals* locals, double&, std::uint32_t& opcodeOffsetPtr);
