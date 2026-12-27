// Source exposure: mixed (CommonLibSSE-NG declarations).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the Havok clone units need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4, quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// setZero, a_rhs: GUESS(low); the names bshavok/hkReferencedObject_af3a50.h gives them
// set: GUESS(low)
// Four floats, 16-byte aligned.
#pragma once

#include <cstdint>
#include <intrin.h>

struct hkVector4
{
    // Havok keeps a vector in one SIMD register, so it is copied whole.
    void set(const hkVector4& a_rhs) { _mm_store_ps(quad, _mm_load_ps(a_rhs.quad)); }
    // All four numbers are cleared with one SIMD register.
    void setZero() { _mm_store_ps(quad, _mm_setzero_ps()); }

    alignas(16) float quad[4];  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");
