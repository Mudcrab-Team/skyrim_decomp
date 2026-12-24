// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there; locations in CommonLibSSE, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb99710 hkpCharacterRigidBody::SetLinearVelocity
// CI hash: 0xb99710 ?SetLinearVelocity@hkpCharacterRigidBody@@QEAAXAEBUhkVector4@@M@Z
// Adapted bodies: none
#include "hkpCharacterRigidBody_b99710.h"

// Nothing happens when the velocity is nearly the same already.
void hkpCharacterRigidBody::SetLinearVelocity(const hkVector4& a_velocity, float a_timestep)
{
    const __m128 change = _mm_sub_ps(a_velocity.quad, body->motion.linearVelocity.quad);  // subtracts all lanes at once
    if (!IsNearZero3(change)) {
        const float timestepInv = 1.0f / a_timestep;
        hkVector4   acceleration;
        acceleration.quad = _mm_mul_ps(_mm_set1_ps(timestepInv), change);  // the change per second
        SetLinearAcceleration(acceleration);
        body->SetLinearVelocity(a_velocity);
    }
}
