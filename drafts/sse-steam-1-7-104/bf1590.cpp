// Near miss: 67.7% | register-schedule
// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; RotateInverse and Reciprocal3 follow the merged bshavok/FreeFunction_bee3c0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbf1590 PoseWorldToModel
// CI hash: 0xbf1590 ?PoseWorldToModel@@YAXHAEBUhkQsTransform@@PEBU1@PEAU1@@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok was built with the older compiler and without exception handling.
// Adapted bodies: none
// RotateInverse, Reciprocal3, RealPart, Broadcast, Product, Invert, Join, a_out, a_rotation, a_vector, a_value, a_first, a_second, a_transform: GUESS(low)
// w, sum, side, straight, along, half, withOne, guess, firstReal, secondReal, imaginary, real, translation, rotation, modelFromWorld: GUESS(low)
#include "include/bf1590/FreeFunction_bf1590.h"

namespace
{
    // Turns a vector the other way than PackedVector::Rotate does.
    inline void RotateInverse(__m128& a_out, const __m128& a_rotation, const __m128& a_vector)
    {
        const __m128 w = _mm_shuffle_ps(a_rotation, a_rotation, 0xFF);                                 // the real part in every lane
        const __m128 sum = PackedVector::SumOfThree(_mm_mul_ps(a_vector, a_rotation));                 // the dot product in every lane
        const __m128 side = PackedVector::Cross(a_vector, a_rotation);
        const __m128 straight = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), g_negHalf19ba520), a_vector);  // half of w * w + w * w - 1 times the vector
        const __m128 along = _mm_mul_ps(sum, a_rotation);                                              // the part along the axis
        const __m128 half = _mm_add_ps(_mm_mul_ps(side, w), _mm_add_ps(straight, along));              // half of the result
        a_out = _mm_add_ps(half, half);                                                                // twice the half
    }

    // One over each of the first three lanes; the last lane becomes zero.
    inline __m128 Reciprocal3(const __m128& a_vector)
    {
        const __m128 vector = a_vector;
        const __m128 withOne = _mm_shuffle_ps(vector, _mm_unpackhi_ps(vector, g_ones19ba680), 0xC4);  // a one in the last lane, so that nothing is divided by zero there
        const __m128 guess = _mm_rcp_ps(withOne);                                                     // a first estimate of the reciprocal
        // One step of Newton's method improves the estimate; the mask clears the last lane.
        return _mm_and_ps(_mm_sub_ps(_mm_add_ps(guess, guess), _mm_mul_ps(_mm_mul_ps(guess, withOne), guess)), g_xyzMask);
    }

    // The real part of a quaternion; only the first lane of the result counts.
    inline __m128 RealPart(const __m128& a_rotation)
    {
        return _mm_shuffle_ps(a_rotation, a_rotation, 0xFF);  // moves the last lane to the first
    }

    // The first lane, in every lane.
    inline __m128 Broadcast(const __m128& a_value)
    {
        return _mm_shuffle_ps(a_value, a_value, 0);  // the first lane everywhere
    }

    // The quaternion that turns by the second rotation and then by the first.
    inline __m128 Product(const __m128& a_first, const __m128& a_second)
    {
        const __m128 firstReal = Broadcast(RealPart(a_first));
        const __m128 secondReal = Broadcast(RealPart(a_second));
        __m128       imaginary = PackedVector::Cross(a_first, a_second);
        imaginary = _mm_add_ps(imaginary, _mm_mul_ps(firstReal, a_second));                       // the second one, weighted by the first real part
        imaginary = _mm_add_ps(imaginary, _mm_mul_ps(secondReal, a_first));                       // the first one, weighted by the second real part
        const __m128 sum = PackedVector::SumOfThree(_mm_mul_ps(a_first, a_second));               // the dot product of the imaginary parts
        const __m128 real = _mm_sub_ps(_mm_mul_ps(a_first, a_second), sum);                       // the real part, in the last lane
        return _mm_shuffle_ps(imaginary, _mm_unpackhi_ps(imaginary, real), 0xC4);                 // x, y, z and then the real part
    }

    // The transform that undoes the given one.
    inline void Invert(hkQsTransform& a_out, const hkQsTransform& a_transform)
    {
        RotateInverse(a_out.translation.quad, a_transform.rotation.quad, a_transform.translation.quad);
        a_out.translation.quad = _mm_xor_ps(a_out.translation.quad, g_signBits1864da0);  // changes the sign of every lane
        a_out.rotation.quad = _mm_xor_ps(a_transform.rotation.quad, g_signBits18ea790);  // the conjugate turns the other way
        a_out.scale.quad = Reciprocal3(a_transform.scale.quad);
    }

    // The second transform inside the first one.
    inline void Join(hkQsTransform& a_out, const hkQsTransform& a_first, const hkQsTransform& a_second)
    {
        const __m128 translation = a_second.translation.quad;
        a_out.translation.quad = _mm_add_ps(PackedVector::Rotate(a_first.rotation.quad, translation), a_first.translation.quad);  // adds all lanes at once
        const __m128 rotation = a_second.rotation.quad;
        a_out.rotation.quad = Product(a_first.rotation.quad, rotation);
        a_out.scale.quad = _mm_mul_ps(a_first.scale.quad, a_second.scale.quad);  // multiplies all lanes at once
    }
}

void PoseWorldToModel(std::int32_t a_numBones, const hkQsTransform& a_worldFromModel, const hkQsTransform* a_poseWorld, hkQsTransform* a_poseModel)
{
    for (std::int32_t i = 0; i < a_numBones; i++) {
        hkQsTransform modelFromWorld;
        Invert(modelFromWorld, a_worldFromModel);
        Join(a_poseModel[i], modelFromWorld, a_poseWorld[i]);
    }
}
