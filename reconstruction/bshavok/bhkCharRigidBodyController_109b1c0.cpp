// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bhkWorld_109b0c0.h, hkpCharacterRigidBody_109aa20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x109b1c0 bhkCharRigidBodyController::SetLinearVelocityImpl
// CI hash: 0x109b1c0 ?SetLinearVelocityImpl@bhkCharRigidBodyController@@QEAAXAEBUhkVector4@@@Z
// Adapted bodies: none
#include "bhkCharRigidBodyController_109b1c0.h"

// The world of the body is locked in the meantime.
void bhkCharRigidBodyController::SetLinearVelocityImpl(const hkVector4& a_velocity)
{
    hkpRigidBody*       body = character ? character->GetRigidBody() : nullptr;
    WorldWriteLockGuard guard(body->world);
    if (character) {
        character->SetLinearVelocity(a_velocity, deltaTime);
    }
}
