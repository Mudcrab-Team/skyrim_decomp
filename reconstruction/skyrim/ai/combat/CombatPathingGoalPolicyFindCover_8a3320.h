// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling source resemblances and sibling names through the included headers).
// Code origin: adapted from this project's reconstruction of 0x88c3c0 (skyrim/ai/combat/CombatPathingGoalPolicyStandard.cpp); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFindCover, CombatPathingGoalPolicyFindHideCover: EXE_RTTI
// pSearch, kGoalState, a_position: GUESS(low)
// GetGoalPosition, Finish, GetClassType, GetHeuristic, IsGoal, a_location, a_search: from the included headers, labelled there
#pragma once

#include "CombatNavmeshSearchT.h"
#include "gamebryo/nimain/Owner8141b0.h"

// The goal policy of a search for cover: the goal and the clean-up come from the object it points to.
class CombatPathingGoalPolicyFindCover : public CombatPathingGoalPolicy
{
public:
    // The state in which the object holds a goal position.
    static const std::uint32_t kGoalState = 0x10;

    // The search's other virtual members ask these three; none of them is compared here.
    static unsigned int GetClassType();                                                              // declared only
    float GetHeuristic(const BSFastNavmeshTriLocation& a_location) const;                            // declared only
    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch* a_search) const;  // declared only

    // Where the path should end, when that is known.
    bool GetGoalPosition(NiPoint3& a_position) const
    {
        if (pSearch->unk70 != kGoalState) {
            return false;
        }
        a_position = NiPoint3(pSearch->unk74, pSearch->unk78, pSearch->unk7C);
        return true;
    }

    // Lets the object go of what it holds when the search ends.
    void Finish() { pSearch->Function8141b0(); }

    Owner8141b0* pSearch;  // 00
};

// The goal policy of a search for cover to hide in; what Finish needs of it is the same.
class CombatPathingGoalPolicyFindHideCover : public CombatPathingGoalPolicy
{
public:
    // The state in which the object holds a goal position.
    static const std::uint32_t kGoalState = 0x10;

    // The search's other virtual members ask these three; none of them is compared here.
    static unsigned int GetClassType();                                                              // declared only
    float GetHeuristic(const BSFastNavmeshTriLocation& a_location) const;                            // declared only
    GoalTest IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch* a_search) const;  // declared only

    // Where the path should end, when that is known.
    bool GetGoalPosition(NiPoint3& a_position) const
    {
        if (pSearch->unk70 != kGoalState) {
            return false;
        }
        a_position = NiPoint3(pSearch->unk74, pSearch->unk78, pSearch->unk7C);
        return true;
    }

    // Lets the object go of what it holds when the search ends.
    void Finish() { pSearch->Function8141b0(); }

    Owner8141b0* pSearch;  // 00
};
