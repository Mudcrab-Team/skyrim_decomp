// Source exposure: mixed (the pinned image listing and its run-time type information; through the included skyrim_shared/pathfinding/Pathing_11be520.h, skyrim/ai/movement/IMovementState_11d6800.h and skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_12279b0.h: community declarations, CrashLogger PDB names, symbol files and sibling sources, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetRadius, GetHeight, a_request: GUESS(low)
// BSPathingRequest, SetRadius, SetHeight: from skyrim_shared/pathfinding/Pathing_11be520.h, labelled there
// IMovementState, DoGetMovementWidth, DoGetMovementHeight: from skyrim/ai/movement/IMovementState_11d6800.h, labelled there
// MovementPathManagerAgentLoadedAreaMonitor, movementState: from skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_12279b0.h, labelled there
// BSTSmartPointer: from the headers these include, labelled there
#pragma once

#include "../../../skyrim_shared/pathfinding/Pathing_11be520.h"
#include "IMovementState_11d6800.h"
#include "MovementPathManagerAgentLoadedAreaMonitor_12279b0.h"

// Half the width of the actor.
inline float MovementPathManagerAgentLoadedAreaMonitor::GetRadius() const
{
    return movementState->DoGetMovementWidth() * 0.5f;
}

// The height of the actor.
inline float MovementPathManagerAgentLoadedAreaMonitor::GetHeight() const
{
    return movementState->DoGetMovementHeight();
}
