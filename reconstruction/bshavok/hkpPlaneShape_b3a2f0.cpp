// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through hkpSphereShape.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb3a2f0 hkpPlaneShape::hkpPlaneShape
// CI hash: 0xb3a2f0 ??0hkpPlaneShape@@QEAA@AEBT__m128@@00@Z
// Adapted bodies: none
#include "hkpPlaneShape_b3a2f0.h"

// Builds the plane through a_center; its fourth number is minus the distance along the direction.
hkpPlaneShape::hkpPlaneShape(const __m128& a_direction, const __m128& a_center, const __m128& a_halfExtents) :
    hkpHeightFieldShape(kPlaneType)
{
    plane = a_direction;
    // The products of the four components.
    __m128 product = _mm_mul_ps(a_direction, a_center);
    float  dot;
    // The sum of the first three products: z + (y + x).
    _mm_store_ss(&dot, _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product)));
    plane.m128_f32[3] = -dot;
    center = a_center;
    halfExtents = a_halfExtents;
}
