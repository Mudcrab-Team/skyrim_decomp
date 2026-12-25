// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpBoxMotion: EXE_RTTI
// Transpose, RotateInverse, ApplyPointImpulse, unk10, transform, unk60, centerOfMass, unk80, inertiaAndMassInv, linearVelocity, angularVelocity: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpBoxMotion (hkpMotion)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Swaps the rows and the columns of a rotation.
inline void Transpose(__m128& a_first, __m128& a_second, __m128& a_third)
{
    const __m128 low = _mm_unpacklo_ps(a_first, a_second);  // a step of the transpose
    const __m128 high = _mm_unpackhi_ps(a_first, a_second);  // a step of the transpose
    a_first = _mm_movelh_ps(low, a_third);  // a step of the transpose
    a_second = _mm_shuffle_ps(_mm_movehl_ps(a_first, low), a_third, 0xD4);  // a step of the transpose
    a_third = _mm_shuffle_ps(high, a_third, 0xE4);  // a step of the transpose
}

// A direction in the space that three axes span: the inverse of the rotation applied to it.
inline __m128 RotateInverse(const hkVector4* a_axes, const hkVector4& a_direction)
{
    __m128 x = a_axes[0].quad;
    __m128 y = a_axes[1].quad;
    __m128 z = a_axes[2].quad;
    Transpose(x, y, z);
    y = _mm_mul_ps(y, _mm_shuffle_ps(a_direction.quad, a_direction.quad, 0x55));  // multiplies all lanes at once
    x = _mm_mul_ps(x, _mm_shuffle_ps(a_direction.quad, a_direction.quad, 0x00));  // multiplies all lanes at once
    const __m128 direction = _mm_load_ps(&a_direction(0));  // all four lanes at once
    z = _mm_mul_ps(_mm_shuffle_ps(direction, direction, 0xAA), z);  // multiplies all lanes at once
    return _mm_add_ps(_mm_add_ps(y, x), z);  // the sum of the three weighted rows
}

class hkpBoxMotion : public hkReferencedObject
{
public:
    void ApplyPointImpulse(const hkVector4& a_impulse, const hkVector4& a_point);

    std::uint8_t unk10[0x10];        // 10
    hkTransform  transform;          // 20
    std::uint8_t unk60[0x10];        // 60
    hkVector4    centerOfMass;       // 70
    std::uint8_t unk80[0x50];        // 80
    hkVector4    inertiaAndMassInv;  // D0
    hkVector4    linearVelocity;     // E0
    hkVector4    angularVelocity;    // F0
};
