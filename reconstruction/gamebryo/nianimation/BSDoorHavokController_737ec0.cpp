// CI hash: 0x737ec0 ?TargetIsRequiredType@BSDoorHavokController@@UEBA_NXZ
// Source exposure: mixed (community declarations; the listing of the pinned image).
// Code origin: original reconstruction from the pinned image listing; declarations adapted as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x737ec0 BSDoorHavokController::TargetIsRequiredType
// Adapted bodies: none
#include "BSDoorHavokController_737ec0.h"

// The door controller only drives node targets.
bool BSDoorHavokController::TargetIsRequiredType() const
{
    NiObjectNET* object = target;
    bool hasTarget = object != nullptr;
    return hasTarget ? object->AsNode() != nullptr : hasTarget;
}
