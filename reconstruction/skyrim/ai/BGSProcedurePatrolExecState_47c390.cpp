// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x47c390 BGSProcedurePatrolExecState::Slot08
// CI hash: 0x47c390 ?Slot08@BGSProcedurePatrolExecState@@UEAAXAEAVBGSProcessContext@@@Z
#include "BGSProcedurePatrolExecState_47c390.h"

// Points the sit or sleep state at the current patrol reference when that is furniture; otherwise gives the state back to its pool.
void BGSProcedurePatrolExecState::Slot08(BGSProcessContext& /*a_context*/)
{
    if (sitSleepState) {
        ObjectRefHandlePtr refr(patrolRefs->Function7bc520());
        if (refr && refr->IsFurniture_2ffa40()) {
            PackageTarget4a5bd0* const target = packageTarget;
            target->SetKind_4a5bd0(0);
            target->SetRefHandle_4a5c90(patrolRefs->Function7bc520());
            sitSleepState->SetTarget_486970(&sitSleepTarget);
        } else {
            if (PooledState45d070* const held = sitSleepState) {
                const void* const& kind = held->GetKind();
                StatePool45d070* const pool = StatePools45d070::Get45adc0()->Find45d070(kind);
                if (pool) {
                    pool->Give(held);
                }
            }
            sitSleepState = nullptr;
        }
    }
}
