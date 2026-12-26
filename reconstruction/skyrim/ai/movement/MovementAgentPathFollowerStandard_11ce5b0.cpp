// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names and layout; community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11ce5b0 MovementAgentPathFollowerStandard_11ce5b0::GetGoal
// CI hash: 0x11ce5b0 ?GetGoal@MovementAgentPathFollowerStandard_11ce5b0@@UEAA_NAEAUNiPoint3@@AEAM@Z
// Adapted bodies: none.
// found, guard, path, goal, count, nodes, last: GUESS(low)
#include "MovementAgentPathFollowerStandard_11ce5b0.h"

// Gives the place the follower is heading for and how near it has to come. That is the end of the path when
// the path does not lead to the requested goal, and the goal of the request otherwise.
bool MovementAgentPathFollowerStandard_11ce5b0::GetGoal(NiPoint3& a_location, float& a_radius)
{
    BSReadLockGuard guard(lock);
    bool found = false;
    if (state - 1 <= 7 || state == 13) {
        const BSPathingSolution* path = solution;
        if (path) {
            const std::uint32_t count = path->currentPathingNodes._size;
            if (count) {
                const BSPathingNode* nodes = static_cast<const BSPathingNode*>(path->currentPathingNodes._data);
                const BSPathingNode* last = &nodes[count - 1];
                if (last &&
                    (solution->bIncompletePath ||
                        solution->lastLoadedVirtualNodeIndex != solution->virtualPathingNodes._size - 1 ||
                        Function1204080(reinterpret_cast<const Holder_1204080*>(last)) ||
                        solution->bRequestGoalUnused ||
                        request->goal.IsFlagged())) {
                    a_location = last->location.location;
                    a_radius = kReachedRadius;
                } else {
                    const BSPathingGoal_11ce5b0& goal = request->goal;
                    a_location = goal.location.location;
                    a_radius = goal.goalRadius;
                }
                found = true;
            }
        }
    }
    return found;
}
