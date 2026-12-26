// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling source resemblances and sibling names through CombatPathingGoalPolicyRetreat.h and Owner8141b0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x88c3c0 (skyrim/ai/combat/CombatPathingGoalPolicyStandard.cpp); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFindCover, CombatCoverSearch, coverSearch, GetGoalPosition, Finish: from skyrim/ai/combat/CombatPathingGoalPolicyFindCover.h, labelled there
// CombatPathingGoalPolicyFindHideCover: from skyrim/ai/combat/CombatPathingGoalPolicyRetreat.h, labelled there
// CombatNavmeshSearchT: from skyrim/ai/combat/CombatNavmeshSearchT.h, labelled there
// CombatPathingSearchPolicyStandard, NiPoint3, NiPointer: from skyrim/ai/combat/CombatPathingGoalPolicy.h, labelled there
// Owner8141b0, Function8141b0, unk70, unk74, unk78, unk7C: from gamebryo/nimain/Owner8141b0.h, labelled there
// SearchOf, a_search, a_position, search, kGoalState: GUESS(low)
#pragma once

#include "CombatPathingGoalPolicyRetreat.h"
#include "gamebryo/nimain/Owner8141b0.h"

// The state in which the search holds a goal position.
const std::uint32_t kGoalState = 0x10;

// Both policies point to a CombatCoverSearch. The members the unit reads are reconstructed on Owner8141b0, the class
// of the function at 0x8141b0, so the object is used through it.
Owner8141b0* SearchOf(const NiPointer<CombatCoverSearch>& a_search);
