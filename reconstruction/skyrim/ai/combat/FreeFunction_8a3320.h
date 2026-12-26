// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling source resemblances and sibling names through the included headers).
// Code origin: adapted from this project's reconstruction of 0x88c3c0 (skyrim/ai/combat/CombatPathingGoalPolicyStandard.cpp); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFindCover, CombatPathingGoalPolicyFindHideCover, CombatCoverSearch: from the included headers, labelled there
// Owner8141b0: from gamebryo/nimain/Owner8141b0.h, labelled there
// SearchOf, a_search, kGoalState: GUESS(low)
#pragma once

#include "CombatPathingGoalPolicyRetreat.h"
#include "gamebryo/nimain/Owner8141b0.h"

// The state in which the search holds a goal position.
const std::uint32_t kGoalState = 0x10;

// Both policies point to a CombatCoverSearch. The members the unit reads are reconstructed on Owner8141b0, the class
// of the function at 0x8141b0, so the object is used through it.
inline Owner8141b0* SearchOf(const NiPointer<CombatCoverSearch>& a_search)
{
    return reinterpret_cast<Owner8141b0*>(a_search.get());
}
