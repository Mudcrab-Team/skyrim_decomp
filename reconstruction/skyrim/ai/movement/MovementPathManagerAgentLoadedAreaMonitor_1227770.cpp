// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information; symbol files and sibling sources through the included skyrim_shared/pathfinding/BSPathingLocation.h, skyrim/ai/movement/IMovementState_122cb80.h and skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_12279b0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1227770 MovementPathManagerAgentLoadedAreaMonitor::Slot04
// CI hash: 0x1227770 ?Slot04@MovementPathManagerAgentLoadedAreaMonitor@@UEAAXAEBV?$BSTSmartPointer@VBSPathingRequest@@@@@Z
// Adapted bodies: none.
// Labels: in the header of this unit.
// ptr: from bscore/BSTSmartPointer.h, labelled there
#include "MovementPathManagerAgentLoadedAreaMonitor_1227770.h"

// Writes the size of the moving actor into a path request.
void MovementPathManagerAgentLoadedAreaMonitor::Slot04(const BSTSmartPointer<BSPathingRequest>& a_request)
{
    a_request.ptr->actorAttributes.radius = GetRadius();
    a_request.ptr->actorAttributes.height = GetHeight();
}
