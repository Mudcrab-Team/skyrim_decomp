// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling source resemblances and sibling names through the included headers).
// Code origin: adapted from this project's reconstruction of 0x88c3c0 (skyrim/ai/combat/CombatPathingGoalPolicyStandard.cpp); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: CombatPathingGoalPolicyFindCover_8a3320.h.
// Adapted bodies: adapted from this project's reconstruction of 0x88c3c0; the body is the template's in CombatNavmeshSearchT.h.
// 0x8a3320 CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::Finish
// 0x8d2530 CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::Finish
// CI hash: 0x8a3320 ?Finish@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UEAA_NXZ
// CI hash: 0x8d2530 ?Finish@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UEAA_NXZ
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "CombatPathingGoalPolicyFindCover_8a3320.h"

// Ends the search for cover to hide in and puts the last point of the path on the goal.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::Finish();

// Ends the search for cover and puts the last point of the path on the goal.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::Finish();
