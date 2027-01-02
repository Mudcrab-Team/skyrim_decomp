// Source exposure: mixed (community declarations through bscore/MemoryManager.h and skyrim/ai/combat/CombatActorRef.h; through skyrim/ai/combat/CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations; CrashLogger PDB layouts through CombatSearchInfo_813880.h and CombatCoverSearchResult_8145f0.h; the pinned image listing).
// Code origin: written from scratch for this repository over the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: GPL-3.0 declarations are only included via CombatBehaviorThread.h; nothing here is adapted from them.
// 0x8a01f0 FleeCoverState_8a01f0::Function8a01f0
// Adapted bodies: none
#include "FreeFunction_8a01f0.h"

// Starts a flee cover search and builds, configures, and starts a hide-cover combat path for the current attacker.
void FleeCoverState_8a01f0::Function8a01f0()
{
    const CombatActorLock attacker(CurrentController_8a01f0()->GetAttackerRef());

    coverSearch = new CombatCoverSearch_8a01f0(
        CombatSearchInfo_8a01f0(CurrentController_8a01f0(), 1u, g_fleeCoverRadius_8a01f0, FLT_MAX));
    coverResult = new CombatCoverSearchResult_8a01f0(coverSearch.get());

    const CombatPathingGoalPolicyFindHideCover_8a01f0 goalPolicy(coverSearch);
    const CombatPathingSearchPolicyStandard_8a01f0 searchPolicy;

    CombatPath_8a01f0* const newPath = new CombatPathT_8a01f0(
        attacker.actor,
        CombatPathRequestGeneric_8a01f0(goalPolicy, searchPolicy));
    newPath->BuildRequest();
    newPath->SetSpeed(3u);
    path = newPath;

    path->SetFloatParam(g_fleePathParam_8a01f0);
    path->GetRequest()->SetFlag20(ActorHasAvoidFlag_8a01f0(attacker.actor));
    AddFleeAvoidNodes_8a01f0(path.get(), FLT_MAX);
    path->Start();
}
