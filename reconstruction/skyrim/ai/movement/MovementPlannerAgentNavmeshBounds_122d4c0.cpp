// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations through the included shared headers).
// Code origin: adapted from the matched 0x122eca0; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x122d4c0 MovementPlannerAgentNavmeshBounds::~MovementPlannerAgentNavmeshBounds
// CI hash: 0x122d4c0 ??1MovementPlannerAgentNavmeshBounds@@UEAA@XZ
// Adapted bodies: the destructor, from the matched deleting destructor 0x122eca0 (reconstruction/unmapped/support/MovementPlannerAgentNavmeshBounds_122eca0.cpp), which holds the same steps
#include "MovementPlannerAgentNavmeshBounds_122d4c0.h"

// Clears the pointer at 30; the two references, the array and the bases follow on their own.
MovementPlannerAgentNavmeshBounds::~MovementPlannerAgentNavmeshBounds()
{
    if (unk30 != nullptr) {
        unk30 = nullptr;
    }
}
