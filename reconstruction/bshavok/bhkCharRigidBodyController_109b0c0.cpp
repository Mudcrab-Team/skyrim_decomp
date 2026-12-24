// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bhkWorld_109b0c0.h, hkpCharacterRigidBody_109aa20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x109b0c0 bhkCharRigidBodyController::SetTransform
// CI hash: 0x109b0c0 ?SetTransform@bhkCharRigidBodyController@@QEAAXPEBX@Z
// Adapted bodies: none
#include "bhkCharRigidBodyController_109b0c0.h"

// The world of the body is locked in the meantime.
void bhkCharRigidBodyController::SetTransform(const void* a_transform)
{
    OwnerWriteLockGuard guard(GetWorld());
    hkpRigidBody*       body = character ? character->GetRigidBody() : nullptr;
    body->SetTransform(a_transform);
}
