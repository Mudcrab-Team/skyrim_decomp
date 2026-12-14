// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x439450 BSFaceGenNiNode::Function439450
// BSFaceGenNiNode::Function439450: GUESS(low); signature read from the listing
#include "BSFaceGenNiNode_439450.h"

void BSFaceGenNiNode::Function439450(BSFaceGenNiNode* a_destination)
{
    if (!a_destination) {
        return;
    }
    CopyChildTransformsAndCollision();
    a_destination->animationData = animationData;
    a_destination->rotation = rotation;
    a_destination->flags = flags;
    a_destination->lastTime = lastTime;
}
