// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x11b6f20 (skyrim_shared/pathfinding/BSPathingLocation_11b6f20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x11b6ec0 Owner11b6ec0::Function11b6ec0
#include "Owner11b6ec0.h"

// guess: same compiled code as matched 0x11b6f20 apart from relocated fields; its role here is not established.
bool Owner11b6ec0::Function11b6ec0(MeshPointer& meshOut, TriangleIndex& triangleIndexOut) const
{
    if (navMeshInfo && triangle != kNoTriangle && navMeshInfo->GetNavmesh(meshOut)) {
        triangleIndexOut = triangle;
        return true;
    }
    return false;
}
