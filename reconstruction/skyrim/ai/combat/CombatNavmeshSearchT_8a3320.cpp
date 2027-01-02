// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling source resemblances and sibling names through skyrim/ai/combat/CombatNavmeshSearchT.h, skyrim/ai/combat/CombatPathingGoalPolicyRetreat.h and gamebryo/nimain/Owner8141b0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x88c3c0 (skyrim/ai/combat/CombatPathingGoalPolicyStandard.cpp); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatNavmeshSearchT::Finish, the template's body in skyrim/ai/combat/CombatNavmeshSearchT.h, adapted from 0x88c3c0 (skyrim/ai/combat/CombatPathingGoalPolicyStandard.cpp)
// Labels: in the header of this unit.
// CombatNavmeshSearchT: from skyrim/ai/combat/CombatNavmeshSearchT.h, labelled there
// 0x8a3320 CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::Finish
// 0x8d2530 CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::Finish
// CI hash: 0x8a3320 ?Finish@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UEAA_NXZ
// CI hash: 0x8d2530 ?Finish@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UEAA_NXZ
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "CombatNavmeshSearchT_8a3320.h"

// Gives the position that a search for cover has found; false when it has none.
inline bool GetCoverPosition(const CombatCoverSearch* a_search, NiPoint3& a_position)
{
    if (a_search->unk70 != kGoalState) {
        return false;
    }
    a_position = NiPoint3(a_search->unk74, a_search->unk78, a_search->unk7C);
    return true;
}

// Where the path should end, when that is known.
inline bool CombatPathingGoalPolicyFindHideCover::GetGoalPosition(NiPoint3& a_position) const
{
    return GetCoverPosition(coverSearch.get(), a_position);
}

// Lets the search go of what it holds.
inline void CombatPathingGoalPolicyFindHideCover::Finish()
{
    coverSearch->Function8141b0();
}

// Where the path should end, when that is known.
inline bool CombatPathingGoalPolicyFindCover::GetGoalPosition(NiPoint3& a_position) const
{
    return GetCoverPosition(coverSearch.get(), a_position);
}

// Lets the search go of what it holds.
inline void CombatPathingGoalPolicyFindCover::Finish()
{
    coverSearch->Function8141b0();
}

// Ends the search for cover to hide in and puts the last point of the path on the goal.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::Finish();

// Ends the search for cover and puts the last point of the path on the goal.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::Finish();
