// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetSupportVertex, g_signMask, PlaneDistance, GetOppositeSupport: GUESS(low); offsets and sizes are from the listing
// ConvexHullView: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void GetSupportVertex(void* a_hull, const hkVector4& a_direction, hkVector4& a_out);  // callee at 0x10f3e00
extern const __m128 g_signMask;
// How far the point lies above the plane.
inline float PlaneDistance(const hkVector4& a_plane, const hkVector4& a_point)
{
    const __m128 plane = a_plane.quad;
    const __m128 offset = _mm_shuffle_ps(plane, plane, 0xFF);  // the fourth lane everywhere
    const __m128 product = _mm_mul_ps(plane, a_point.quad);  // multiplies all lanes at once
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product));  // the sum of the first three lanes
    float        result;
    _mm_store_ss(&result, _mm_add_ps(_mm_shuffle_ps(sum, sum, 0), _mm_shuffle_ps(offset, offset, 0)));  // adds all lanes at once
    return result;
}
class ConvexHullView
{
public:
    static float GetOppositeSupport(void* a_hull, const hkVector4& a_direction);
};
