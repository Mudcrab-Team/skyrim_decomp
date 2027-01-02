// Source exposure: mixed (community headers; merged units of this repository; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x71e230 Function71e230
// Adapted bodies: none here; the included headers name theirs
#include "FreeFunction_71e230.h"

using ActorRefPtr_71e230 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// Makes the actor join the fight of its target's group; true when it did.
inline bool JoinGroup_71e230(Actor* a_actor, Actor* a_target)
{
    AIProcess_71e230* const process = a_actor->currentProcess;
    return process->EnterCombat(a_actor, nullptr, a_target->GetCombatGroup());
}

// Sends an actor that is not fighting yet after its target: through the alarm package it runs, or else by a new one.
inline bool Chase_71e230(Actor* a_actor, Actor* a_target, const DetectionRequest_71e230* a_request)
{
    TESPackage_71e230* const package = a_actor->currentProcess->GetRunOncePackage();
    if (package && package->formType == TESPackage_71e230::kAlarmFormType && !package->finished &&
        a_actor->GetAggression() == 0 && a_actor->GetConfidence() == 0) {
        package->SetTarget(a_target->CreateRefHandle());
    } else {
        a_actor->Function6801d0(a_request->target);
    }
    return true;
}

// Tries the reactions of the actor to the one it noticed, in order of weight, and runs the first that applies.
bool Function71e230(const DetectionRequest_71e230* a_request)
{
    bool result = true;
    if (g_alarmState_71e230->enabled) {
        const ActorRefPtr_71e230 actor(a_request->GetActor());
        const ActorRefPtr_71e230 target(a_request->GetTarget());
        if (actor && target && actor->Function6af250() == 0 && !actor->IsDead(false)) {
            if (ShouldReportCrime_71e230(actor, target)) {
                if (target->currentProcess) {
                    target->currentProcess->EndAlarm(false);
                }
                actor->InitiateAlarm(nullptr, 0, false, g_player_71e230);
                result = false;
            } else if (ShouldJoinFight_71e230(actor, target) && actor->currentProcess->EnterCombat(actor, target, nullptr)) {
                result = false;
            } else if (ShouldJoinGroup_71e230(actor, target) && JoinGroup_71e230(actor, target)) {
                result = false;
            } else if (ShouldAttack_71e230(actor, target) &&
                       (!actor->IsInCombat() ? Chase_71e230(actor, target, a_request) : actor->currentProcess->EnterCombat(actor, target, nullptr))) {
                result = false;
            } else if (ShouldNotifyCombat_71e230(actor, target)) {
                g_combatManager_71e230->Function8524d0(actor, target);
                result = false;
            } else if (ShouldMeetInCell_71e230(actor, target)) {
                BGSPackageDataLocation location;
                SetCell_71e230(location.pointer, target->parentCell);
                actor->Function681420(target, &location);
                result = false;
            } else if (ShouldWarnTrespasser_71e230(actor, target)) {
                actor->StartTrespass(target->extraList.GetTrespassPackage());
                result = false;
            } else if (ShouldRespond_71e230(actor, target)) {
                if (!actor->Function691aa0()) {
                    actor->Respond(target, false, true, true, nullptr, nullptr, -1.0f, -1.0f);
                }
                TESPackage_71e230* const package = actor->currentProcess->GetPackageThatIsRunning();
                if (package && package->formType == TESPackage_71e230::kAlarmFormType) {
                    package->SetTarget(BSPointerHandleManagerInterface<TESObjectREFR>::GetHandle(target));
                }
                result = false;
            } else if (ShouldPursue_71e230(actor, target)) {
                actor->Function6818a0(target);
                AIProcess_71e230* const process = actor->currentProcess;
                process->Function727c70(target->Function687400());
                result = false;
            }
        } else {
            result = false;
        }
    }
    return result;
}
