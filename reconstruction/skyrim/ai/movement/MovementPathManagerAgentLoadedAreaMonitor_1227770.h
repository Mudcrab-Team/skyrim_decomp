// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information; symbol files and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetRadius, GetHeight: GUESS(low)
// MovementPathManagerAgentLoadedAreaMonitor, movementState, IMovementState, BSPathingRequest, BSTSmartPointer: from the included headers, labelled there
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
