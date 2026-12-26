// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling source resemblances and sibling names through CombatPathingGoalPolicyRetreat.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x88c3c0 (skyrim/ai/combat/CombatPathingGoalPolicyStandard.cpp); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFindCover, CombatCoverSearch, coverSearch, GetGoalPosition, Finish, Function8141b0, unk70, unk74, unk78, unk7C: from skyrim/ai/combat/CombatPathingGoalPolicyFindCover.h, labelled there
// CombatPathingGoalPolicyFindHideCover: from skyrim/ai/combat/CombatPathingGoalPolicyRetreat.h, labelled there
// CombatNavmeshSearchT, CombatPathingSearchPolicyStandard: from skyrim/ai/combat/CombatNavmeshSearchT.h, labelled there
// NiPoint3: from skyrim/ai/combat/CombatPathingGoalPolicy.h, labelled there
// kGoalState, a_position, search: GUESS(low)
#pragma once

#include "CombatPathingGoalPolicyRetreat.h"

// The state in which the search holds a goal position.
const std::uint32_t kGoalState = 0x10;
