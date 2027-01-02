// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/hkaMirroredSkeleton_bfd120.h and bshavok/hkpCdBody_b3fce0.h, the sources named there; bshavok/VectorLanes_aa2540.h, bshavok/PackedVector_b4fba0.h and bshavok/FreeFunction_aa7270.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; Rotate follows bshavok/FreeFunction_aa7270.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LaneNumber, FourthLane, Scaled, WithFourthLane, SetProductWithInverse, SetProduct, Rotate, Negate, MirrorWorldPose, MirrorLocalPose: GUESS(low)
// g_signBits1864da0: GUESS(low)
// g_negHalf19ba520: from bshavok/PackedVector_b4fba0.h, labelled there
// hkaMirroredSkeleton, SwapPairs, hkQsTransform, hkVector4: from the included header, labelled there
// Adapted bodies: the steps of Rotate from bshavok/FreeFunction_aa7270.h
#pragma once

#include "../../../../reconstruction/bshavok/PackedVector_b4fba0.h"
#include "../../../../reconstruction/bshavok/VectorLanes_aa2540.h"
#include "../../../../reconstruction/bshavok/hkaMirroredSkeleton_bfd120.h"

extern const __m128 g_signBits1864da0;      // data at 0x1864da0

// One number, in the first lane.
struct LaneNumber
{
    __m128 lanes;  // 00
};

inline LaneNumber FourthLane(const __m128& a_value)
{
    LaneNumber number;
    number.lanes = _mm_shuffle_ps(a_value, a_value, 0xFF);  // the fourth lane everywhere
    return number;
}

inline __m128 Scaled(const __m128& a_value, const LaneNumber a_number)
{
    return _mm_mul_ps(_mm_shuffle_ps(a_number.lanes, a_number.lanes, 0), a_value);  // multiplies all lanes by the number
}

inline __m128 WithFourthLane(const __m128& a_value, const __m128& a_fourth)
{
    return _mm_shuffle_ps(a_value, _mm_unpackhi_ps(a_value, a_fourth), 0xC4);  // the fourth lane comes from the other vector
}

// The turn a_first after undoing a_second.
inline void SetProductWithInverse(hkVector4& a_result, const __m128& a_first, const __m128& a_second)
{
    const __m128 second = a_second;
    const __m128 first = a_first;
    __m128       axis = VectorLanes::CrossProduct(second, first);
    axis = _mm_sub_ps(axis, Scaled(a_second, FourthLane(a_first)));  // subtracts all lanes at once
    axis = _mm_add_ps(axis, Scaled(a_first, FourthLane(a_second)));  // adds all lanes at once
    a_result.quad = WithFourthLane(axis, VectorLanes::Dot4InAllLanes(a_first, a_second));
}

// The turn a_second followed by a_first.
inline void SetProduct(hkVector4& a_result, const hkVector4 a_second, const hkVector4 a_first)
{
    __m128 axis = VectorLanes::CrossProduct(a_first.quad, a_second.quad);
    axis = _mm_add_ps(axis, Scaled(a_second.quad, FourthLane(a_first.quad)));  // adds all lanes at once
    axis = _mm_add_ps(axis, Scaled(a_first.quad, FourthLane(a_second.quad)));  // adds all lanes at once
    const __m128 product = _mm_mul_ps(a_first.quad, a_second.quad);  // multiplies all lanes at once
    a_result.quad = WithFourthLane(axis, _mm_sub_ps(product, VectorLanes::Dot3InAllLanes(a_first.quad, a_second.quad)));
}

// Turns a vector by a quaternion of length one.
inline __m128 Rotate(const __m128& a_rotation, const __m128& a_vector)
{
    const __m128 w = _mm_shuffle_ps(a_rotation, a_rotation, 0xFF);  // the fourth lane everywhere
    const __m128 straight = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), g_negHalf19ba520), a_vector);  // the part along the vector
    const __m128 along = _mm_mul_ps(VectorLanes::Dot3InAllLanes(a_rotation, a_vector), a_rotation);  // the part along the axis
    const __m128 across = _mm_mul_ps(VectorLanes::CrossProduct(a_rotation, a_vector), w);  // the part at right angles to both
    const __m128 half = _mm_add_ps(across, _mm_add_ps(straight, along));  // adds up the three parts
    return _mm_add_ps(half, half);  // so far everything was half as long
}

inline void Negate(hkVector4& a_vector)
{
    a_vector.quad = _mm_xor_ps(a_vector.quad, g_signBits1864da0);  // turns the sign of all lanes
}

// The first entry of a_invariants is not for a bone, so bone i has entry i + 1.
void MirrorWorldPose(hkQsTransform* a_pose, const std::int16_t* a_sources, const hkVector4* a_invariants, const std::int16_t* a_pairs, std::int32_t a_numBones);  // compared: 0xbfccc0
void MirrorLocalPose(hkQsTransform* a_pose, const std::int16_t* a_sources, const hkVector4* a_invariants, const std::int16_t* a_pairs, std::int32_t a_numBones);  // compared: 0xbfcac0
