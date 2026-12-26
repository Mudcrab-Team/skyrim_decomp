// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling source resemblances and sibling names through the included headers).
// Code origin: adapted from this project's reconstruction of 0x88c3c0 (skyrim/ai/combat/CombatPathingGoalPolicyStandard.cpp); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFindCover, CombatPathingGoalPolicyFindHideCover, CombatCoverSearch, coverSearch, GetGoalPosition, Finish: from the included headers, labelled there
// Owner8141b0, Function8141b0, unk70, unk74, unk78, unk7C: from gamebryo/nimain/Owner8141b0.h, labelled there
// SearchOf, a_search, a_position, search, kGoalState: GUESS(low)
// Adapted bodies: adapted from this project's reconstruction of 0x88c3c0; the body is the template's in CombatNavmeshSearchT.h.
// 0x8a3320 CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::Finish
// 0x8d2530 CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::Finish
// CI hash: 0x8a3320 ?Finish@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UEAA_NXZ
// CI hash: 0x8d2530 ?Finish@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UEAA_NXZ
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "CombatPathingGoalPolicyRetreat.h"
#include "gamebryo/nimain/Owner8141b0.h"

namespace
{
// The state in which the search holds a goal position.
const std::uint32_t kGoalState = 0x10;

// Both policies point to a CombatCoverSearch. The members read here are reconstructed on Owner8141b0, the class of
// the function at 0x8141b0, so the object is used through it.
Owner8141b0* SearchOf(const NiPointer<CombatCoverSearch>& a_search)
{
    return reinterpret_cast<Owner8141b0*>(a_search.get());
}
}

// Where the path should end, when that is known.
inline bool CombatPathingGoalPolicyFindHideCover::GetGoalPosition(NiPoint3& a_position) const
{
    const Owner8141b0* search = SearchOf(coverSearch);
    if (search->unk70 != kGoalState) {
        return false;
    }
    a_position = NiPoint3(search->unk74, search->unk78, search->unk7C);
    return true;
}

// Lets the search go of what it holds.
inline void CombatPathingGoalPolicyFindHideCover::Finish()
{
    SearchOf(coverSearch)->Function8141b0();
}

// Where the path should end, when that is known.
inline bool CombatPathingGoalPolicyFindCover::GetGoalPosition(NiPoint3& a_position) const
{
    const Owner8141b0* search = SearchOf(coverSearch);
    if (search->unk70 != kGoalState) {
        return false;
    }
    a_position = NiPoint3(search->unk74, search->unk78, search->unk7C);
    return true;
}

// Lets the search go of what it holds.
inline void CombatPathingGoalPolicyFindCover::Finish()
{
    SearchOf(coverSearch)->Function8141b0();
}

// Ends the search for cover to hide in and puts the last point of the path on the goal.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::Finish();

// Ends the search for cover and puts the last point of the path on the goal.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::Finish();
