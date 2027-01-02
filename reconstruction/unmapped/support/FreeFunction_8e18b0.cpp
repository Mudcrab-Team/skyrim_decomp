// Source exposure: mixed (the pinned image listing; through the included headers: CrashLogger PDB names, community declarations, sibling code and names, type information of the executable).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8e18b0 Function8e18b0
// Adapted bodies: SetGoalLocation in the header from BSPathingGoal::SetLocation in reconstruction/skyrim_shared/pathfinding/BSPathingLocation.h of this repository (MIT).
#include "FreeFunction_8e18b0.h"

namespace
{
    // The first step of a path, or null when it has none.
    inline const BSPathingNode* GetFirstNode(BSPathingSolution& a_solution)
    {
        return a_solution.currentPathingNodes.QSize() == 0 ? nullptr : a_solution.currentPathingNodes.QItems();
    }

    // The last step of a path, or null when it has none.
    inline const BSPathingNode* GetLastNode(BSPathingSolution& a_solution)
    {
        const std::uint32_t size = a_solution.currentPathingNodes.QSize();
        return size == 0 ? nullptr : &a_solution.currentPathingNodes[size - 1];
    }

    // Whether two points are further apart than a distance.
    inline bool IsFarApart(const NiPoint3& a_first, const NiPoint3& a_second, float a_distance)
    {
        const NiPoint3 offset(a_first.x - a_second.x, a_first.y - a_second.y, a_first.z - a_second.z);
        return offset.x * offset.x + offset.y * offset.y + offset.z * offset.z > a_distance * a_distance;
    }
}

// Searches until a way is found, each time without the edges that turned out to be blocked, and notes its ends in the solution.
void Function8e18b0(CombatPathBuilder_8e18b0* a_builder)
{
    bool                         found = false;
    ExpiredNavmeshesAutoReadLock lock;
    EdgeArray_8e18b0             blockedEdges;
    NavMeshTrianglePoint         start;
    if (Function11b6fc0(&a_builder->currentLocation, start)) {
        for (std::int32_t i = 0; i < a_builder->spRequest->retryCount; ++i) {
            const std::uint32_t            blockedBefore = blockedEdges.QSize();
            CombatPathSearch_8e18b0* const search = a_builder->CreateSearch();
            search->Begin(start, 0.0f);
            search->blockedEdges = &blockedEdges;
            found = search->Run();
            if (!found) {
                if (search->steps.QSize() && (a_builder->spRequest->searchFlags & CombatPathRequest_8e18b0::kAllowPartialPath)) {
                    const float distance = g_partialPathDistance_8e18b0;
                    if (IsFarApart(search->steps[0].point, search->steps[search->steps.QSize() - 1].point, distance)) {
                        search->partialPath = 1;
                        found = true;
                    }
                }
            }
            a_builder->spRequest->Function8e4e70(search);
            if (found) {
                for (std::int32_t j = 0; j < static_cast<std::int32_t>(a_builder->leadIn.QSize() - 1); ++j) {
                    a_builder->spSolution->AddPathingNode(a_builder->leadIn[j], niPointZero);
                }
                found = Function8df780(a_builder, search);
            }
            delete search;
            if (found || blockedEdges.QSize() == blockedBefore) {
                break;
            }
            a_builder->spSolution->currentPathingNodes.Clear();
        }

        if (!found) {
            BSPathingNodeArray& nodes = a_builder->spSolution->currentPathingNodes;
            const std::uint32_t nodeCount = nodes.QSize();
            if (nodeCount && (a_builder->spRequest->searchFlags & CombatPathRequest_8e18b0::kAllowPartialPath)) {
                const float distance = g_partialPathDistance_8e18b0;
                if (IsFarApart(start.point, nodes[nodeCount - 1].location.location, distance)) {
                    found = true;
                }
            }
        }
        if (found) {
            a_builder->spSolution->AddVirtualPathingNode(GetFirstNode(*a_builder->spSolution)->location);
            a_builder->spSolution->AddVirtualPathingNode(GetLastNode(*a_builder->spSolution)->location);
            a_builder->spSolution->SetLoadedVirtualNodeIndices(0, 1);
            CombatPathRequest_8e18b0& request = *a_builder->spRequest;
            if ((request.goalLocation.flags & CombatPathRequest_8e18b0::kSnapGoal) > 0) {
                request.SetGoalLocation(GetLastNode(*a_builder->spSolution)->location);
            }
        }
    }
    a_builder->eState = found ? CombatPathBuilder_8e18b0::kDone : CombatPathBuilder_8e18b0::kGivenUp;
}
