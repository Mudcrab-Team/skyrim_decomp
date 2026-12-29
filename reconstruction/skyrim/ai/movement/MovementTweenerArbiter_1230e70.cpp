// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1230e70 MovementTweenerArbiter_1230e70::SetTransformFromState
// CI hash: 0x1230e70 ?SetTransformFromState@MovementTweenerArbiter_1230e70@@UEAAXXZ
// Adapted bodies: none in this unit; the inline bodies come from the included headers.
#include "MovementTweenerArbiter_1230e70.h"

// Starts again from where the movement state is now: forgets the history and gives every agent the current transform.
void MovementTweenerArbiter_1230e70::SetTransformFromState()
{
    history.Clear();
    Transform_1230e70 current;
    movementState->GetTransform(&current);
    settings = current;
    for (std::uint32_t i = 0; i < agents._size; ++i) {
        AgentRecord_1230e70& record = agents.begin()[i];
        record.agent->SetTransform(current, record.transform);
    }
}
