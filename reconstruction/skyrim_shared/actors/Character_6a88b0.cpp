// Source exposure: mixed (the pinned image listing; Fallout 4 sibling sources; the sources the header names).
// Code origin: adapted from the sibling function named below, with the calls, tests and order of this build's listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_1_f4.cpp:383
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a88b0 Actor::OnNewPath
// Adapted bodies: Actor::OnNewPath from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_1_f4.cpp:383 (CC0-1.0); Actor::InitiateWarnToLeavePackage follows the merged unit skyrim_shared/actors/Actor_681420.cpp (CC0-1.0)
#include "Character_6a88b0.h"

// Stops at the first actor in the same place that should be attacked, or that is not known well enough yet.
// The body has the calls, the tests and the size of that function, but is not recorded as equal to it.
// noinline: own body at 0x477590; the image calls it out of line from the loop in Actor::OnNewPath, compiled with the body in view, and from 0x476fd0
__declspec(noinline) inline BSContainer::ForEachResult LockUtils::FindActorToWarn::operator()(std::uint32_t, const NiPointer<ActorKnowledge>& a_knowledge)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;

    const ActorHandle handle(a_knowledge->target);
    const ActorRefPtr target(handle);
    if (target && target != pActor) {
        TESObjectCELL* const cell = pActor->parentCell;
        if (cell && !target->IsDead(false) && target->GetLifeState() != ACTOR_LIFE_STATE::kDying && !target->IsKnockedDown() &&
            !target->IsParalyzed() && target->GetLifeState() != ACTOR_LIFE_STATE::kUnconscious &&
            target->parentCell == cell && !cell->IsOwner(target)) {
            const DetectionState* const detection = a_knowledge->Function7c3eb0(3);
            if (detection) {
                if (detection->level > 0 || detection->unk15 || (target == g_actor31df300 && g_player3230778->IsSleepingorResting()) ||
                    !(g_clock324430c - detection->lastSeenTime >= g_doorsSeenRecently20a02a8.GetFloat())) {
                    if (pActor->GetShouldAttackActor(target, 1)) {
                        pActorToWarn = target;
                        result = BSContainer::ForEachResult::kStop;
                    }
                }
            } else {
                bNeedToRepeat = true;
                result = BSContainer::ForEachResult::kStop;
            }
        }
    }

    return result;
}

// Makes the package that warns another actor to leave, hands the quest and one flag of the current one on, and starts it.
inline void Actor::InitiateWarnToLeavePackage(Actor* a_target, const IPackageDataAIWorldLocationHandle* a_location)
{
    constexpr std::uint32_t kPackageMemory = 0x70;
    constexpr std::uint32_t kWarnPackage = 0x12;
    constexpr std::uint32_t kWarnProcedure = 0x31;
    constexpr std::uint32_t kFlagBit1 = 1;
    constexpr std::uint32_t kFlagBit2 = 2;
    constexpr std::uint32_t kFlagBit23 = 23;

    AutoMemContext      context(kPackageMemory);
    ActorProcess* const process = currentProcess;
    TESPackage* const   previousPackage = process ? process->currentPackage : nullptr;

    TESPackage* const package = CreatePackage(kWarnPackage);
    package->SetPackType(kWarnPackage);
    package->AssignFlag(kFlagBit1, true);
    package->AssignFlag(kFlagBit2, true);

    // the new package belongs to the same quest as the one it interrupts
    if (previousPackage) {
        package->ownerQuest = previousPackage->ownerQuest;
        package->AssignFlag(kFlagBit23, previousPackage->TestFlag(kFlagBit23));
        package->Function498830(previousPackage->unk70);
    }

    package->GetCustomPackageData()->Function49f570();
    package->GetCustomPackageData()->Function49f640(a_target, a_location);
    package->unkD8 = kWarnProcedure;

    PutCreatedPackage(package, true, true);
    // NOTE: original calls through the process here without the null check made above
    process->Function6fe6b0(a_target);
    StopMoving(1.0f);
}

// Gets the actor ready for a path it was just given: it fades back in, drops an idle that holds it, and, when it is the
// last one to leave a locked interior, warns someone who stays behind.
MovementMessageResult Actor::OnNewPath(const MovementMessageNewPath& a_message)
{
    if (currentProcess && currentProcess->processLevel == 0 && currentProcess->GetFadeState() == FADE_STATE::kOut && currentProcess->Function703320()) {
        currentProcess->ForceFadeToNormal(this);
    }

    BSTSmartPointer<BSPathingRequest> request(a_message.spRequest);
    if (request) {
        bool                forceIdleStop = false;
        FixedStrings* const strings = FixedStrings::GetSingleton();
        GetGraphVariableBool(strings->bForceIdleStop, forceIdleStop);
        if (forceIdleStop && currentProcess && currentProcess->GetDoorActivated().handle == g_nullHandle219e55c) {
            currentProcess->StopCurrentIdle(this, true);
        }

        if (parentCell && parentCell->IsInterior() && parentCell->GetActorInLockList(this)) {
            BSTSmartPointer<BSPathingCell> cell;
            if (g_pathing31df208->GetPathingCell(parentCell, cell) && cell && request->goal.location.GetPathingCell() != cell &&
                parentCell->IsLastLockListActorLeaving(this)) {
                parentCell->SetWarnToLeave(true);
                if (g_player3230778->IsSleepingorResting() && currentProcess) {
                    LockUtils::FindActorToWarn functor(this);
                    currentProcess->ForEachActorKnowledge(functor);
                    if (functor.pActorToWarn) {
                        BGSPackageDataLocation whileWithinCell;
                        whileWithinCell.pointer->Function4a3710(parentCell);
                        ClearPath();
                        InitiateWarnToLeavePackage(functor.pActorToWarn, &whileWithinCell);
                    }
                }
            }
        }

        if (IMovementInterface* const warp = movementController->QueryInterface(g_movementSetWarpName324fe60)) {
            static_cast<IMovementSetWarp*>(warp)->OnPathRequest(request);
        }
    }

    return MovementMessageResult::kHandled;
}
