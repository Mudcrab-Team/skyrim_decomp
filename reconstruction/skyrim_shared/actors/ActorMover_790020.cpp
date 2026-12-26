// Source exposure: mixed (community declarations through skyrim_shared/actors/Actor_6a6330.h; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x790020 ActorMover::Function790020
// CI hash: 0x790020 ?Function790020@ActorMover@@QEAA_NPEAUNiPoint3@@PEAVTESObjectCELL@@PEAVTESWorldSpace@@MMMPEAX@Z
// Adapted bodies: none
#include "ActorMover_790020.h"

// Makes a pathing request to a place, lets the actor fill it in and hands it to the movement controller.
bool ActorMover::Function790020(NiPoint3* a_position, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float a_unk48, float a_distance, float a_unk54, void* a_extra)
{
    BSTSmartPointer<PathingRequest> request(new PathingRequest());
    {
        Actor_6a6330* const owner = actor;
        ScopedData11b6ab0   destination = g_manager31df208->Function4d75a0(a_position, a_cell, a_worldSpace);
        owner->Function792650(&request, &destination, a_distance, a_extra);
    }
    PathingRequest* const made = request._ptr;
    made->unk83Bit2 = 1;
    made->unk48 = a_unk48;
    made->unk54 = a_unk54;
    return Function78fca0(&request);
}
