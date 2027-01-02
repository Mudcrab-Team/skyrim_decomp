// Source exposure: mixed (community declarations; CrashLogger PDB names; public Fallout 4 sibling names and flow; solved units of this repository; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSSimpleList comes from the included bscore/BSSimpleList_183090.h; CompareSitSleepState follows skyrim_shared/actors/Character_6a1120.h (MIT); CheckforNewPackage_MiddleHigh was compared with the cited Fallout 4 sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x72ef10 Function72ef10
// CI hash: 0x72ef10 ?Function72ef10@@YA_NPEAVActorProcess@@PEAVActor@@_N@Z
// Adapted bodies: CompareSitSleepState follows CompareState in skyrim_shared/actors/Character_6a1120.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e80000_0_o2.cpp:137 (AIProcess::CheckforNewPackage_MiddleHigh; compared while drafting; CC0-1.0)
#include "FreeFunction_72ef10.h"

// Evaluates whether a middle-high actor should switch to a new AI package.
bool Function72ef10(ActorProcess* a_process, Actor* a_actor, bool a_force)
{
    if (a_actor->IsInDialogue() || a_actor->IsAlarmed() || a_actor->IsRunningRunOnce()) {
        return false;
    }

    if (CompareSitSleepState(a_actor->GetSitSleepState(), SIT_SLEEP_STATE::kNormal) != 0 &&
        CompareSitSleepState(a_actor->GetSitSleepState(), SIT_SLEEP_STATE::kIsSitting) != 0 &&
        CompareSitSleepState(a_actor->GetSitSleepState(), SIT_SLEEP_STATE::kIsSleeping) != 0) {
        return false;
    }

    if (a_process->ClearRunOncePackage(a_actor)) {
        a_process->SetupNewPackage();
    }

    const float         hour = g_calendar21a05d0->GetHour();
    const TESPackage*   package = a_actor->GetCurrentPackage();
    const ActorPackage* current = a_process->GetCurrentActorPackage();
    const bool          wasSleeping =
        package &&
        (package->packType == TESPackage::kSleepPackageType ||
            (current && current->HasModifiedPackageFlag(ActorPackage::kModifiedPackageFlagSleepBit)));

    const bool changed = a_process->CheckforNewPackage_Priv(a_actor, a_force);
    a_process->middleLow->hourPackageEvaluated = static_cast<std::int32_t>(hour);

    if (changed) {
        a_process->middleHigh->animActionSuccess = MiddleHighProcessData::kAnimActionSuccessReset;
        a_process->SetContinuingPackage(false);
        a_process->SetCurrentActionComplete(false);
        a_process->Function6eb840(false);
        a_process->Function6ea920(false);

        while (!a_process->objectsToAcquire.IsEmpty()) {
            ObjectToAcquire72ef10* item = a_process->objectsToAcquire.GetItem();
            if (item) {
                delete item;
            }
            a_process->objectsToAcquire.Remove(item);
        }

        if (wasSleeping) {
            TESBoundObject* const base = a_actor->objectReference;
            TESNPC* const         npc = (base && base->formType == TESForm::kFormTypeNPC) ? static_cast<TESNPC*>(base) : nullptr;
            current = a_process->GetCurrentActorPackage();
            bool equipWeapon = true;
            if (current && current->HasModifiedPackageFlag(ActorPackage::kModifiedPackageFlagSleepBit)) {
                equipWeapon = false;
            }
            if (npc) {
                npc->InitDefaultWorn(a_actor, true, equipWeapon, false, true);
            }
        }

        a_actor->RememberPackageStartLocation();
    }

    return changed;
}
