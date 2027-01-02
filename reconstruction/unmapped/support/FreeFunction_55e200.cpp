// Source exposure: mixed (the pinned image listing; through CombatActorRef.h, CommonLibSSE-NG declarations and CrashLogger PDB names; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; through CombatBehaviorController.h, CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing on the merged combat headers; the ranged fire step follows CombatBehaviorContextRanged::Function55dba0 in skyrim/ai/combat/CombatBehaviorContextRanged_55dba0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x55e200 Function55e200
// Adapted bodies: CombatBehaviorContextRanged_55e200::ReleaseShot follows CombatBehaviorContextRanged::Function55dba0 in skyrim/ai/combat/CombatBehaviorContextRanged_55dba0.cpp (MIT)
#include "FreeFunction_55e200.h"

namespace
{
    constexpr std::uint32_t kAttackStateShift_55e200 = 28;
    constexpr std::uint32_t kAttackStateNone_55e200 = 0;
    constexpr std::uint32_t kAttackStateBowDrawn_55e200 = 10;
    constexpr std::uint32_t kAttackStateBowReleased_55e200 = 13;
    constexpr float         kRetryDelay_55e200 = 0.25f;
    constexpr std::uint32_t kDialogueType_55e200 = 3;
    constexpr std::uint32_t kDialogueSubtype_55e200 = 0x1A;

    // The combat controller of the running behavior thread.
    inline CombatController* GetCombatController_55e200()
    {
        return g_currentThread_tls_0x6a0->controller->combatController;
    }
}

// Updates a ranged combat attack wait and release state.
void Function55e200(RangedAttackState_55e200* a_self)
{
    const CombatActorLock attacker(g_currentThread_tls_0x6a0->controller->combatController->GetAttackerRef());
    const std::uint32_t   attackState = attacker.actor->actorState1 >> kAttackStateShift_55e200;
    if (attackState == kAttackStateNone_55e200 || attackState == kAttackStateBowReleased_55e200) {
        g_currentThread_tls_0x6a0->Ascend();
    } else if (a_self->waitTimer.IsRunning()) {
        if (g_currentAITime_55e200 - a_self->startTime > g_maxHoldTime_55e200) {
            a_self->GetContext()->CancelRelease();
            a_self->waitTimer.timer = 0.0f;
        } else if (a_self->waitTimer.IsElapsed()) {
            CombatBehaviorContextRanged_55e200* const context = a_self->GetContext();
            if (!GetCombatController_55e200()->GetState()->hasLineOfSight ||
                !context->IsWithinAimRadius() || !context->CheckAim()) {
                a_self->waitTimer.Start(kRetryDelay_55e200);
            } else if (context->ReleaseShot()) {
                g_combatManager_55e200->StartDialogue(
                    GetCombatController_55e200(),
                    kDialogueType_55e200, kDialogueSubtype_55e200, false);
                a_self->waitTimer.timer = 0.0f;
            } else {
                a_self->waitTimer.Start(kRetryDelay_55e200);
            }
        }
    } else if (attackState == kAttackStateBowDrawn_55e200) {
        a_self->GetContext()->PrepareRelease();
        const CombatActorLock target(GetCombatController_55e200()->GetTargetRef());
        const float           holdTime = ComputeHoldTime_55e200(attacker.actor, target.actor);
        a_self->waitTimer.Start(holdTime);
        a_self->startTime = g_currentAITime_55e200;
    }
}
