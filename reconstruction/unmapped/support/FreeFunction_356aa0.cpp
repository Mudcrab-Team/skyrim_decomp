// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; CommonLibSSE-NG, MIT, a community library, for the script parameter names; the pinned image listing; skyrim/papyrus/Faction_a34b50.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x356aa0 Function356aa0
// CI hash: 0x356aa0 ?Function356aa0@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_a_o2.cpp:1531
// Adapted bodies: Function356aa0, from src/f4staging/f4blk_1404f0000_a_o2.cpp (0x1404faf70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_356aa0.h"

namespace
{
    constexpr std::uint8_t kActorType = 0x3E;
}

// Reads an optional actor and faction and, only when the reference is an actor, raises the assault alarm against the player: with neither given, for the reference; else for the given actor when it is not the player; else, with a faction, for an actor found from it. Returns true in every case.
bool Function356aa0(const SCRIPT_PARAMETER* paramInfo, ScriptData* scriptData, TESObjectREFR* thisObj, TESObjectREFR* containingObj,
                    Script* scriptObj, ScriptLocals* locals, double&, std::uint32_t& opcodeOffsetPtr)
{
    Actor*      targetActor = nullptr;
    TESFaction* targetForm = nullptr;
    Script::ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &targetActor, &targetForm);
    if (!thisObj) {
        return true;
    }
    Actor* selfActor = reinterpret_cast<TESForm_356aa0*>(thisObj)->formType == kActorType ? static_cast<Actor*>(thisObj) : nullptr;
    if (!selfActor) {
        return true;
    }
    if (!targetActor && !targetForm) {
        selfActor->SendAssaultAlarm(g_player3230778, false);
        if (!selfActor->IsGuard()) {
            selfActor->currentProcess->Function6f5520(selfActor, g_player3230778, 0);
        }
        return true;
    }
    if (targetActor && targetActor != reinterpret_cast<Actor*>(g_player3230778)) {
        targetActor->SendAssaultAlarm(g_player3230778, false);
        if (!targetActor->IsGuard()) {
            targetActor->currentProcess->Function6f5520(targetActor, g_player3230778, 0);
        }
        return true;
    }
    if (targetForm) {
        ActorHandle       handle;
        const ActorRefPtr foundActor(g_processLists219e570->Function77fc80(handle, targetForm, true, true));
        if (foundActor) {
            foundActor->SendAssaultAlarm(g_player3230778, false);
            if (!foundActor->IsGuard()) {
                foundActor->currentProcess->Function6f5520(foundActor.get(), g_player3230778, 0);
            }
        }
    }
    return true;
}
