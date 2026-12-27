// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information; symbol files and sibling sources through the included skyrim_shared/pathfinding/BSPathingLocation.h, skyrim/ai/movement/IMovementState_122cb80.h and skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_12279b0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetRadius, GetHeight, a_request: GUESS(low)
// BSPathingRequest, actorAttributes, radius, height: from skyrim_shared/pathfinding/BSPathingLocation.h, labelled there
// IMovementState, Unk_0A, Unk_0C: from skyrim/ai/movement/IMovementState_122cb80.h, labelled there
// MovementPathManagerAgentLoadedAreaMonitor, movementState: from skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_12279b0.h, labelled there
// BSTSmartPointer: from the headers these include, labelled there
#pragma once

#include "../../../skyrim_shared/pathfinding/BSPathingLocation.h"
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
