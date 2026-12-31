// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling source resemblances and sibling names through skyrim/ai/combat/CombatNavmeshSearchT.h, skyrim/ai/combat/CombatPathingGoalPolicyRetreat.h and gamebryo/nimain/Owner8141b0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x88c3c0 (skyrim/ai/combat/CombatPathingGoalPolicyStandard.cpp); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatNavmeshSearchT::Finish, the template's body in skyrim/ai/combat/CombatNavmeshSearchT.h, adapted from 0x88c3c0 (skyrim/ai/combat/CombatPathingGoalPolicyStandard.cpp)
// CombatPathingGoalPolicyFindCover, CombatCoverSearch, coverSearch, GetGoalPosition, Finish: from skyrim/ai/combat/CombatPathingGoalPolicyFindCover.h, labelled there
// CombatPathingGoalPolicyFindHideCover: from skyrim/ai/combat/CombatPathingGoalPolicyRetreat.h; CombatPathingSearchPolicyStandard, NiPoint3, NiPointer: from skyrim/ai/combat/CombatPathingGoalPolicy.h, labelled there
// Owner8141b0, Function8141b0, unk70, unk74, unk78, unk7C: from gamebryo/nimain/Owner8141b0.h, labelled there
// GetCoverPosition, a_search, a_position, kGoalState: GUESS(low)
#pragma once

#include <cstdint>

#include "../../../gamebryo/nimain/Owner8141b0.h"
#include "CombatNavmeshSearchT.h"
#include "CombatPathingGoalPolicyRetreat.h"

// The state in which the search holds a goal position.
const std::uint32_t kGoalState = 0x10;

// Gives the position that a search for cover has found; false when it has none.
bool GetCoverPosition(const CombatCoverSearch* a_search, NiPoint3& a_position);
