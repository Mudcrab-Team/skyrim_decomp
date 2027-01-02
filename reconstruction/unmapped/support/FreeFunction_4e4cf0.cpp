// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers: sibling code and names, symbol-file names, CrashLogger PDB names, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4e4cf0 Function4e4cf0
// Adapted bodies: MayUseLockedDoor and the order of the steps after the cost, from reconstruction/skyrim_shared/pathfinding/BSNavmeshInfoSearch_11c7ec0.h of this repository (MIT).
#include "FreeFunction_4e4cf0.h"

namespace
{
    // The cost of the way to a node.
    inline float CostOf(const TeleportDoorSearch::Node& a_node)
    {
        return a_node.fCost;
    }

    // Says whether a door that the actor cannot open may still be used, and what it costs.
    inline bool MayUseLockedDoor(const TeleportDoorSearch& a_search, float& a_cost)
    {
        a_cost = 0.0f;
        switch (a_search.doorLockDisposition) {
        case BSPathing::CheckLocks:
            return false;
        case BSPathing::IgnoreLocks:
            return true;
        case BSPathing::PenalizeLocks:
            a_cost = g_lockedDoorCost20d3dc8;
            break;
        }
        return true;
    }

    // Says whether the search may enter the space that a door leads to.
    inline bool IsSpaceAllowed(const TeleportDoorSearch& a_search, const TESObjectREFR& a_door)
    {
        switch (a_search.spaceRule) {
        case SpaceRule::kSameWorldSpace:
            return !a_door.GetTeleportData()->GetWorldSpace() || a_door.GetTeleportData()->GetWorldSpace() == a_search.startSpace.worldSpace;
        case SpaceRule::kInteriorsOnly:
            return !a_door.GetTeleportData()->GetWorldSpace();
        default:
            return true;
        }
    }
}

// Collects the spaces that the load doors of a node's space lead to.
bool Function4e4cf0(TeleportDoorSearch* a_search, const TeleportDoorSearch::Node* a_node, TeleportDoorSearch::Connections& a_nodes)
{
    DoorList_4e4cf0& doors = a_search->doors;
    doors.Clear();
    if (a_node->NodeData.isWorldSpace) {
        a_node->NodeData.worldSpace->Function310d70(doors);
    } else {
        a_node->NodeData.cell->Function2c3060(doors);
    }

    if (a_search->doorLockDisposition == BSPathing::IgnoreLocks || a_search->doorLockDisposition == BSPathing::IgnoreAll || a_search->lockData) {
        for (uint32_t i = 0; i < a_search->doors.count; ++i) {
            TESObjectREFR** const references = doors.items;
            TESObjectREFR* const  door = references[i];
            if (door->IsInitiallyDisabled()) {
                continue;
            }

            const void* const space = door->GetTeleportData()->GetWorldSpace() ? static_cast<const void*>(door->GetTeleportData()->GetWorldSpace()) : door->GetTeleportData()->GetCell();
            if (!IsSpaceAllowed(*a_search, *door)) {
                continue;
            }

            BSPathfindingTemporary<PathingDoor> pathingDoor(door->formID);
            const DoorPointer_4e4cf0            doorPointer(&pathingDoor);
            float                               doorCost;
            if (a_search->lockData && a_search->lockData->CanTraverse(doorPointer)) {
                doorCost = 0.0f;
            } else if (!MayUseLockedDoor(*a_search, doorCost)) {
                continue;
            }
            if (door->baseObject->Function283170() && a_search->doorLockDisposition != BSPathing::IgnoreAll) {
                doorCost = g_lockedDoorCost20d3dc8;
            }

            const NiPoint3 location = door->GetLocation();
            const float    distance = a_node->pParentAStarNode ? (a_node->ParentLink.arrival - location).Length() : (a_search->startLocation - location).Length();
            if (a_search->maxCost != 0.0f && CostOf(*a_node) + distance > a_search->maxCost) {
                continue;
            }

            TeleportDoorSearch::Node* node;
            const float               cost = CostOf(*a_node) + distance + doorCost;
            switch (a_search->GetOrCreateAStarNode(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(space)), cost, node)) {
            case ASTAR_CREATED_NEW_NODE:
                if (door->GetTeleportData()->GetWorldSpace()) {
                    node->NodeData.isWorldSpace = true;
                    node->NodeData.cell = nullptr;
                    node->NodeData.worldSpace = door->GetTeleportData()->GetWorldSpace();
                } else {
                    node->NodeData.isWorldSpace = false;
                    node->NodeData.worldSpace = nullptr;
                    node->NodeData.cell = door->GetTeleportData()->GetCell();
                }
                node->fHeuristic = 1.0f;
                // fall through: a new node needs its link too
            case ASTAR_MUST_SET_LINKDATA: {
                node->ParentLink.door = door;
                const NiPoint3& arrival = door->GetTeleportData()->GetArrival();
                node->ParentLink.arrival.x = arrival.x;
                node->ParentLink.arrival.y = arrival.y;
                node->ParentLink.arrival.z = arrival.z;
                a_nodes.Add(node);
                break;
            }
            case ASTAR_OLD_COST_IS_BETTER:
                break;
            }
        }
    }
    return true;
}
