// Source exposure: mixed (the pinned image listing; handle-lookup helper adapted from skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; HandleLookup473620 adapted from skyrim_shared/refs/BSPointerHandleLookup.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x473620 BGSProcedureGuard473620::Function473620
// Adapted bodies: HandleLookup473620 from reconstruction/skyrim_shared/refs/BSPointerHandleLookup.h (MIT)
#include "FreeFunction_473620.h"

namespace
{
    // Returns the larger of two floats.
    inline float MaxFloat473620(float a_first, float a_second)
    {
        return a_first > a_second ? a_first : a_second;
    }
}

// Updates a guard procedure: validates the warn target, updates guarded extra data, scans known actors, and warns an intruder.
void BGSProcedureGuard473620::Function473620(ProcedureArgs473620* a_args)
{
    Actor473620* const          actor = a_args->context->actor;
    GuardExecState473620* const state = a_args->state;
    LocationData473620* const   loc = state->location;
    AIProcess473620* const      process = actor->currentProcess;
    if (process && actor->GetProcessLevel() == 0 && loc->IsValidFor(actor)) {
        void* const pkgData = a_args->context->packageData;
        const auto* const targetParam = static_cast<TargetParam473620*>(params.GetParam(1, pkgData));
        PackageTarget473620* const target = targetParam ? targetParam->target : nullptr;
        state->warnTarget = target;
        if (target) {
            const std::int32_t targType = target->GetTargType();
            if (targType == -1 ||
                (targType == 1 && !state->warnTarget->GetForm()) ||
                (targType == 2 && !state->warnTarget->GetValue()) ||
                (targType == 3 && !state->warnTarget->HasTarget(a_args->context->actor))) {
                state->warnTarget = nullptr;
            }
        }

        Handle473620<RefObject473620> locHandle = loc->GetHandle88();
        HandleSmartPtr473620<HandleManager17ebe0_473620> guardedRef(locHandle);
        if (guardedRef) {
            const HandleSmartPtr473620<HandleManager17ed00_473620> linked(guardedRef->extraList.GetReferenceHandle());
            if (linked) {
                guardedRef = linked;
                process->SetTarget(actor, Handle473620<RefObject473620>(guardedRef.get()));
            }
            guardedRef->extraList.SetGuardedBy(actor, g_milliseconds3275610, false);
            guardedRef->AddChange(0x80000000u);
        }

        const float locRadius = loc->GetRadius();
        void* const pkgData2 = a_args->context->packageData;
        const auto* const radiusParam1 = static_cast<FloatParam473620*>(params.GetParam(2, pkgData2));
        const float radius1 = radiusParam1 ? radiusParam1->value : locRadius;
        void* const pkgData3 = a_args->context->packageData;
        const auto* const radiusParam2 = static_cast<FloatParam473620*>(params.GetParam(3, pkgData3));
        const float radius2 = radiusParam2 ? radiusParam2->value : 0.0f;
        const float maxRadius = MaxFloat473620(MaxFloat473620(radius1, locRadius), radius2);

        LocationData473620* const guardLoc = state->location;
        void* const quest = a_args->context->quest;
        GuardTargetFinder473620 finder(
            actor,
            quest,
            guardedRef.get(),
            state->warnTarget,
            maxRadius,
            guardLoc->GetCenter(),
            nullptr);
        process->ForEachKnowledge(finder);

        if (!process->HasPlayerHostilityOverride()) {
            if (finder.CheckPlayer(g_player3230778)) {
                process->SetPlayerHostilityOverride(true);
            }
        }

        Actor473620* const found = finder.found;
        if (found) {
            Handle473620<Actor473620> foundHandle;
            foundHandle = found->GetHandle();
            actor->StopMoving(1.0f);
            actor->RequestRotate(found->position, -1.0f);
            actor->WarnIntruder(foundHandle, loc, locHandle, radius1, locRadius, radius2, state->warnTarget);
        }
    }
}
