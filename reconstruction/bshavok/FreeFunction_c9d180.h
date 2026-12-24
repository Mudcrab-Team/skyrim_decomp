// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SwapInputc9d180, SwapInputc9d180::bodyA, SwapInputc9d180::bodyB, SwapInputc9d180::unk10, SwapInputc9d180::unk18, SwapInputc9d180::unk20, SwapInputc9d180::unk28, SwapInputc9d180::aToB, SwapInputc9d180::unk70, SwapInputc9d180::direction, a_input, a_swapped: GUESS(low) STANDIN
// Vectorc9d180, Vectorc9d180::quad, Vectorc9d180::SetNegated3, Transformc9d180, Transformc9d180::columns, Transformc9d180::SetInverse, a_source: GUESS(low) STANDIN
// MakeSwappedInputc9d180, g_signBits18ea790: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const __m128 g_signBits18ea790;  // data at 0x18ea790: the sign bits of the first three lanes

struct Vectorc9d180
{
    // Turns the vector around; the last lane stays as it is.
    void SetNegated3(const Vectorc9d180& a_source)
    {
        // flips the sign of the first three lanes
        quad = _mm_xor_ps(a_source.quad, g_signBits18ea790);
    }

    __m128 quad;  // 00
};

// A rotation and a translation.
struct Transformc9d180
{
    void SetInverse(const Transformc9d180& a_source);  // callee at 0xaa4330

    Vectorc9d180 columns[4];  // 00
};
static_assert(sizeof(Transformc9d180) == 0x40, "Transformc9d180 size");

// A partial view of what a test between two bodies gets.
struct SwapInputc9d180
{
    const void*     bodyA;      // 00
    const void*     bodyB;      // 08
    std::uint64_t   unk10;      // 10
    std::uint64_t   unk18;      // 18
    std::uint64_t   unk20;      // 20
    std::uint64_t   unk28;      // 28
    Transformc9d180 aToB;       // 30
    Vectorc9d180    unk70;      // 70
    Vectorc9d180    direction;  // 80
};
static_assert(offsetof(SwapInputc9d180, aToB) == 0x30, "aToB offset");
static_assert(offsetof(SwapInputc9d180, direction) == 0x80, "direction offset");

void MakeSwappedInputc9d180(const SwapInputc9d180& a_input, SwapInputc9d180& a_swapped);
