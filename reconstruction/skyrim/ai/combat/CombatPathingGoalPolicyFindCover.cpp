// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatNavmeshSearchT, CombatPathT, CombatPathingRequestGeneric, CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard: EXE_RTTI
// GetGoalPolicy, LoadGame, CreateRequest, CopyRequest, InitSearch: GUESS(low); the slots are the ones of the run-time type information
// Adapted bodies: none
// 0x8d2720 CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::GetGoalPolicy
// 0x8d55b0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::LoadGame
// 0x8d5880 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CreateRequest
// 0x8d5980 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CopyRequest
// 0x8d5b90 CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::InitSearch
// CI hash: 0x8d2720 ?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UEAAPEAXI@Z
// CI hash: 0x8d55b0 ?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// CI hash: 0x8d5880 ?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x8d5980 ?CopyRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x8d5b90 ?InitSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UEAA_NPEAVCombatNavmeshSearch@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "CombatPathingGoalPolicyFindCover.h"

#include "CombatPathT.h"

// The goal policy, if it is of the class asked for.
template void* CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::GetGoalPolicy(unsigned int a_classType);

// Loads the path: its request, its policies and its destination.
template void CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::LoadGame(BGSLoadGameBuffer* a_buffer);

// Makes the request from the policies of the path.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CreateRequest();

// Replaces the request of the path with a copy of it.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CopyRequest();

// Gives the search the policies of the request.
template bool CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::InitSearch(CombatNavmeshSearch* a_search);
