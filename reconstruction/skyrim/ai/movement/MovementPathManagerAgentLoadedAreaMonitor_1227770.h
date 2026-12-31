// Source exposure: mixed (the pinned image listing and its run-time type information; through the included skyrim_shared/pathfinding/Pathing_11be520.h, skyrim/ai/movement/IMovementState_122cb80.h and skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_12279b0.h: community declarations, CrashLogger PDB names, symbol files and sibling sources, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetRadius, GetHeight, a_request: GUESS(low)
// BSPathingRequest, SetRadius, SetHeight: from skyrim_shared/pathfinding/Pathing_11be520.h, labelled there
// IMovementState, Unk_0A, Unk_0C: from skyrim/ai/movement/IMovementState_122cb80.h, labelled there
// MovementPathManagerAgentLoadedAreaMonitor, movementState: from skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_12279b0.h, labelled there
// BSTSmartPointer: from the headers these include, labelled there
#pragma once

#include "../../../skyrim_shared/pathfinding/Pathing_11be520.h"
#include "IMovementState_122cb80.h"
#include "MovementPathManagerAgentLoadedAreaMonitor_12279b0.h"

// guess: half the width of the actor.
inline float MovementPathManagerAgentLoadedAreaMonitor::GetRadius() const
{
    return movementState->Unk_0A() * 0.5f;
}

// guess: the height of the actor.
inline float MovementPathManagerAgentLoadedAreaMonitor::GetHeight() const
{
    return movementState->Unk_0C();
}
