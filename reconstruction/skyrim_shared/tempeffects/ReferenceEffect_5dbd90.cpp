// Source exposure: mixed (community declarations; the listing of the pinned image).
// Code origin: original body from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5dbd90 ReferenceEffect::dtor_deleting
// CI hash: 0x5dbd90 ??_GReferenceEffect@@UEAAPEAXI@Z
// Adapted bodies: none
#include "ReferenceEffect_5dbd90.h"

// Drop the handles, tell the controller this effect is gone and free the controller when the effect owns it.
ReferenceEffect::~ReferenceEffect()
{
    target.iBits = BSUntypedPointerHandle::hNull.iBits;
    aimAtTarget.iBits = BSUntypedPointerHandle::hNull.iBits;
    if (controller) {
        controller->RemoveHitEffect(this);
        if (ownController) {
            if (controller) {
                delete controller;
            }
        }
    }
    controller = nullptr;
}
