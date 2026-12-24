// Source exposure: mixed (community declarations, also through skyrim_shared/actors/Actor_6a6330.h; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x790180 ActorMover::Function790180
// CI hash: 0x790180 ?Function790180@ActorMover@@QEAA_NPEAVTESObjectREFR@@MMPEAX@Z
// Adapted bodies: none
#include "ActorMover_790180.h"

// Makes a pathing request to the place and heading of a reference and hands it to the movement controller.
bool ActorMover::Function790180(TESObjectREFR* a_place, float a_distance, float a_unk54, void* a_extra)
{
    TESObjectCELL* const cell = a_place->parentCell;
    const float          heading = a_place->angle.z;
    TESWorldSpace* const worldSpace = a_place->GetWorldSpace();
    BSTSmartPointer<PathingRequest> request(new PathingRequest());
    {
        Actor_6a6330* const owner = actor;
        ScopedData11b6ab0   destination = g_manager31df208->Function4d75a0(&a_place->location, cell, worldSpace);
        owner->Function792650(&request, &destination, a_distance, a_extra);
    }
    PathingRequest* const made = request._ptr;
    made->unk83Bit2 = 1;
    made->unk48 = heading;
    made->unk54 = a_unk54;
    return Function78fca0(&request);
}
