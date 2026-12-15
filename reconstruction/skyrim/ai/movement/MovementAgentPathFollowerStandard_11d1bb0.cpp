// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d1bb0 MovementAgentPathFollowerStandard::Function11d1bb0
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11d1bb0.h"

// The null test on the last node only guards the three checks below it: the target falls through
// to the tail call when the node pointer is null.
float MovementAgentPathFollowerStandard::Function11d1bb0()
{
    const std::uint32_t state = this->state;
    if ((state < 1 || state > 8) && state != 13) {
        return 0.0f;
    }
    MovementPath* const p = path;
    if (p == nullptr || p->nodeCount == 0) {
        return 0.0f;
    }
    MovementPathNode* const node = &p->nodes[p->nodeCount - 1];
    if (node != nullptr) {
        if (p->unkA8 != 0) {
            return 0.0f;
        }
        if (p->unk8C != p->unk80 - 1) {
            return 0.0f;
        }
        if (node->IsReady()) {
            return 0.0f;
        }
    }
    return movementState->Update(progressData->unk90);
}
