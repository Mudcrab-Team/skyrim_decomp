// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, following the guard pattern of reconstruction/skyrim_shared/pathfinding/NavMeshObstacleManager_4d3f50.cpp; the lock and the counter sit at other offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x643940 SpinLockOwner643940::Function643940
// Adapted bodies: none
#include "SpinLockOwner643940.h"

std::uint32_t SpinLockOwner643940::Function643940()
{
    Guard guard(this);
    return countValue;
}
