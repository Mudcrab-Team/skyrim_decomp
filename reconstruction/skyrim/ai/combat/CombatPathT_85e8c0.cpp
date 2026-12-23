// Source exposure: mixed (community declarations through CombatActorRef.h; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x85e8c0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationRef>::Start
// CI hash: 0x85e8c0 ?Start@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@QEAA_NXZ
// 0x88c670 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start
// CI hash: 0x88c670 ?Start@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@QEAA_NXZ
// 0x890840 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start
// CI hash: 0x890840 ?Start@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@QEAA_NXZ
// 0x8940d0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::Start
// CI hash: 0x8940d0 ?Start@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@QEAA_NXZ
// 0x894c70 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>, CombatPathDestinationRef>::Start
// CI hash: 0x894c70 ?Start@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@@@QEAA_NXZ
// 0x8a44b0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start
// CI hash: 0x8a44b0 ?Start@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@QEAA_NXZ
// 0x8a4d10 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start
// CI hash: 0x8a4d10 ?Start@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@QEAA_NXZ
// 0x8bfca0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start
// CI hash: 0x8bfca0 ?Start@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@QEAA_NXZ
// 0x8c04a0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::Start
// CI hash: 0x8c04a0 ?Start@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@QEAA_NXZ
// 0x8cc7c0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start
// CI hash: 0x8cc7c0 ?Start@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@QEAA_NXZ
// 0x8cd090 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start
// CI hash: 0x8cd090 ?Start@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@QEAA_NXZ
// 0x8d5730 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start
// CI hash: 0x8d5730 ?Start@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@QEAA_NXZ
// Adapted bodies: none.
#include "CombatPathT_85e8c0.h"

// The twelve paths whose Start the image keeps out of line; the body is in the template.
template bool CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationRef>::Start();
template bool CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start();
template bool CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start();
template bool CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::Start();
template bool CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>, CombatPathDestinationRef>::Start();
template bool CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start();
template bool CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start();
template bool CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start();
template bool CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::Start();
template bool CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start();
template bool CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start();
template bool CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::Start();
