// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (sibling source) the header names; layout and calls follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x47da90 BGSProcedureSandbox::InitActorLocation
// CI hash: 0x47da90 ?InitActorLocation@BGSProcedureSandbox@@UEBAXAEAUBGSProcessContext@@AEAVBGSVisitProceduresInitActorLocation@@@Z
#include "BGSProcedureSandbox_47da90.h"

// Tells the visitor where the actor starts: at the chosen idle marker, or somewhere in the sandbox location. It picks a
// procedure first when the game is paused and none is chosen yet.
void BGSProcedureSandbox::InitActorLocation(BGSProcessContext& a_context, BGSVisitProceduresInitActorLocation& a_visitor) const
{
    BGSProcedureSandboxExecState& state = static_cast<BGSProcedureSandboxExecState&>(*a_context.execState);
    if (a_context.params->actor->GetSitSleepState() != 0) {
        return;
    }
    if (!state.location || !state.location->IsValid()) {
        InitExecState(a_context);
        if (!state.location || !state.location->IsValid()) {
            a_context.SetNodeFailed_496600();
            return;
        }
    }
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> target(state.target);
    if (g_ui219e5c0->numPausesGame > 0 && (state.unkAC || !target)) {
        Actor* const actor = a_context.params->actor;
        state.PickProcedure_47fff0(a_context, actor, true);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(state.target, target);
    }
    if (target && target->data.objectReference->formType == FormType::IdleMarker) {
        a_visitor.SetInitialRef_496510(state.target);
    } else {
        a_visitor.SetInitialLocation_4964b0(state.location);
        a_visitor.randomizeLocationInInterior = true;
        a_visitor.preferredTrisOnly = state.unkAF;
    }
}
