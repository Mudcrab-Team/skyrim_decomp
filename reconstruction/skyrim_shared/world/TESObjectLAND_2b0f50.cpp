// Source exposure: mixed (CrashLogger PDB names; community headers through the merged TESObjectLAND_2b0fc0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b0f50 TESObjectLAND_2b0f50::GetGeometryAtPosition
// CI hash: 0x2b0f50 ?GetGeometryAtPosition@TESObjectLAND_2b0f50@@QEAAPEAVNiAVObject@@AEBUNiPoint3@@@Z
// CI hash: 0x2b1af0 ?GetNormalAtPosition@TESObjectLAND_2b0f50@@QEAA_NAEBUNiPoint3@@AEAU2@1@Z
// 0x2b1af0 TESObjectLAND_2b0f50::GetNormalAtPosition
// Adapted bodies: none
#include "TESObjectLAND_2b0f50.h"

// Returns the first geometry of the land quadrant that a_position is in, or null when there is none.
NiAVObject* TESObjectLAND_2b0f50::GetGeometryAtPosition(const NiPoint3& a_position)
{
    LandCoords coords;
    if (GetLandCoords(coords, a_position, kQuadOnly) && loadedData) {
        NiNode* quadNode = loadedData->mesh[coords.quad];
        if (quadNode && quadNode->childrenSize > 0) {
            return quadNode->childrenData[0];
        }
    }
    return nullptr;
}

// Writes the vertex and the normal of the land at a_position; returns false when the position is off this land.
bool TESObjectLAND_2b0f50::GetNormalAtPosition(const NiPoint3& a_position, NiPoint3& a_vertex, NiPoint3& a_normal)
{
    LandCoords coords;
    if (!GetLandCoords(coords, a_position, kPoint | kNearestVertex)) {
        return false;
    }
    return ComputeNormalAtPosition(coords, a_vertex, a_normal);
}
