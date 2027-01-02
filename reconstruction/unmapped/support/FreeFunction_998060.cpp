// Source exposure: mixed (the pinned image listing; community, sibling and CrashLogger PDB declarations through the included header; merged MapCameraStates__World_9984b0.cpp).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x998060 Function998060
// Adapted bodies: WorldCameraState_998060::ResetDefaults (in FreeFunction_998060.h), after MapCameraStates__World::sub_1408E0DE0 in the merged skyrim/camera/MapCameraStates__World_9984b0.cpp (MIT).
// worldSpace, mapData, pitchAngle: GUESS(low)
#include "FreeFunction_998060.h"

// Initializes the world map camera state for a position, builds map bounds from world map data, and updates the camera.
void Function998060(WorldCameraState_998060* a_state, const NiPoint3& a_pos)
{
    a_state->ResetDefaults();
    a_state->currentPosition = a_pos;

    if (TESWorldSpace* const worldSpace = a_state->camera->worldSpace) {
        WORLD_MAP_DATA* const mapData = worldSpace->GetWorldMapData();
        if (mapData && (mapData->nwCellX != 0 || mapData->nwCellY != 0 || mapData->seCellX != 0 || mapData->seCellY != 0)) {
            if (a_state->bounds) {
                delete a_state->bounds;
            }
            a_state->bounds = new RegionPointList_998060(true);
            a_state->bounds->AddPoint(
                new RegionPoint_998060(static_cast<float>(mapData->nwCellX << 12), static_cast<float>(mapData->seCellY << 12)),
                0.0f);
            a_state->bounds->AddPoint(
                new RegionPoint_998060(static_cast<float>(mapData->nwCellX << 12), static_cast<float>(mapData->nwCellY << 12)),
                0.0f);
            a_state->bounds->AddPoint(
                new RegionPoint_998060(static_cast<float>(mapData->seCellX << 12), static_cast<float>(mapData->nwCellY << 12)),
                0.0f);
            a_state->bounds->AddPoint(
                new RegionPoint_998060(static_cast<float>(mapData->seCellX << 12), static_cast<float>(mapData->seCellY << 12)),
                0.0f);
        }

        // BUG: original dereferences mapData here even when GetWorldMapData() returns null.
        a_state->unk38.z = mapData->minHeight;
        a_state->unk44.z = mapData->maxHeight - mapData->minHeight;
        const float pitchAngle = 1.5707964f - mapData->initialPitch * 0.017453292f;
        a_state->scrollOffset.y = -(std::tan(pitchAngle) * (a_state->unk44.z * a_state->multiplier + a_state->unk38.z));
    }

    a_state->ClampScrollTo();
    a_state->UpdateCamera();
}
