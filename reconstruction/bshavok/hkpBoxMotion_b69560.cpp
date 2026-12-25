// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb69560 hkpBoxMotion::ApplyPointImpulse
// CI hash: 0xb69560 ?ApplyPointImpulse@hkpBoxMotion@@QEAAXAEBUhkVector4@@0@Z
// Adapted bodies: none
#include "hkpBoxMotion_b69560.h"

// A push at a point of the body changes how it moves and how it turns.
void hkpBoxMotion::ApplyPointImpulse(const hkVector4& a_impulse, const hkVector4& a_point)
{
    const __m128 inertiaAndMass = _mm_load_ps(&inertiaAndMassInv(0));  // all four lanes at once
    const __m128 massInv = _mm_shuffle_ps(inertiaAndMass, inertiaAndMass, 0xFF);  // the fourth lane belongs to the mass
    linearVelocity.quad = _mm_add_ps(_mm_mul_ps(massInv, a_impulse.quad), linearVelocity.quad);  // multiplies and adds all lanes at once

    const __m128 arm = _mm_sub_ps(a_point.quad, centerOfMass.quad);  // subtracts all lanes at once
    hkVector4    angularImpulse;
    angularImpulse.quad = _mm_sub_ps(  // the cross product of the arm and the impulse
        _mm_mul_ps(_mm_shuffle_ps(arm, arm, 0xC9), _mm_shuffle_ps(a_impulse.quad, a_impulse.quad, 0xD2)),  // multiplies all lanes at once
        _mm_mul_ps(_mm_shuffle_ps(arm, arm, 0xD2), _mm_shuffle_ps(a_impulse.quad, a_impulse.quad, 0xC9)));  // multiplies all lanes at once
    __m128 change = RotateInverse(transform.rotation, angularImpulse);
    change = _mm_mul_ps(change, inertiaAndMassInv.quad);  // multiplies all lanes at once
    angularVelocity.quad = _mm_add_ps(transform.RotateDirection(change), angularVelocity.quad);  // adds all lanes at once
}
