// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling through the merged skyrim_shared/pathfinding/BSPathing_11c0530.h; community headers, CrashLogger PDB names, FO4 PDB names, and sibling sources through the included bscore/BSTArray_ce0a20.h).
// Code origin: original reconstruction from the pinned image listing; uses BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, and BSTArrayAllocatorFunctor from bscore/BSTArray_ce0a20.h, and follows the BSPrecomputedNavmeshInfoPathUtils::MergePaths declaration in skyrim_shared/pathfinding/BSPathing_11c0530.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; bscore/BSTArray_ce0a20.h discloses its own.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11f1580 BSPrecomputedNavmeshInfoPathUtils::MergePaths
#include "FreeFunction_11f1580.h"

// Reverses the goal path, trims overlapping navmeshes against the precomputed middle segment, and concatenates the three path segments into a_result.
bool BSPrecomputedNavmeshInfoPathUtils::MergePaths(
    const BSScrapNavmeshInfoPath&                               a_start,
    const BSTArray<const BSNavmeshInfo*, BSTArrayHeapAllocator>& a_middle,
    const BSScrapNavmeshInfoPath&                               a_goal,
    BSScrapNavmeshInfoPath&                                     a_result)
{
    BSScrapNavmeshInfoPath reversedGoal;
    const bool             ok = ReversePath(a_goal, reversedGoal);
    if (ok) {
        std::uint32_t       middleStart = 0;
        std::uint32_t       middleEnd = a_middle.QSize();
        std::uint32_t       startCount = a_start.navmeshInfos.QSize();
        std::uint32_t       goalStart = 0;
        const std::uint32_t goalCount = reversedGoal.navmeshInfos.QSize();

        while (middleStart < middleEnd && startCount > 0 && a_middle.QItems()[middleStart] == a_start.navmeshInfos.QItems()[startCount - 1]) {
            ++middleStart;
            --startCount;
        }
        --middleStart;

        while (middleEnd > middleStart && goalStart < goalCount && a_middle.QItems()[middleEnd - 1] == reversedGoal.navmeshInfos.QItems()[goalStart]) {
            --middleEnd;
            ++goalStart;
        }
        --goalStart;

        for (std::uint32_t i = 0; i < startCount; ++i) {
            a_result.navmeshInfos.Add(a_start.navmeshInfos.QItems()[i]);
            a_result.doors.Add(a_start.doors.QItems()[i]);
        }

        for (std::uint32_t i = middleStart; i < middleEnd; ++i) {
            a_result.navmeshInfos.Add(a_middle.QItems()[i]);
            a_result.doors.AddUnchecked(DoorPointer_11f1580());
        }

        const std::uint32_t lastGoal = goalCount - 1;
        for (std::uint32_t i = goalStart; i < lastGoal; ++i) {
            a_result.navmeshInfos.Add(reversedGoal.navmeshInfos.QItems()[i]);
            a_result.doors.Add(reversedGoal.doors.QItems()[i]);
        }

        a_result.navmeshInfos.Add(reversedGoal.navmeshInfos.QItems()[lastGoal]);
    }
    return ok;
}
