// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Hkp3AxisSweep: EXE_RTTI
// hkpBroadPhaseHandlePair, g_signBits, g_unitW, InverseOfThree, Quantization, Shift, offsetLow, offsetHigh, scale, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, ShiftAllObjects, ShiftBroadPhase, unk10, first, second: GUESS(low); offsets and sizes are from the listing
// The type information spells the class hkp3AxisSweep; the file rules ask for a capital letter.
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpBroadPhaseHandlePair;

extern const __m128 g_signBits;
extern const __m128 g_unitW;

// A better guess for one over a number, from the quick one of the processor; the fourth lane counts as one.
inline __m128 InverseOfThree(const __m128& a_vector)
{
    const __m128 value = _mm_shuffle_ps(a_vector, _mm_unpackhi_ps(a_vector, g_unitW), 0xC4);  // the last lane comes from the constant
    const __m128 guess = _mm_rcp_ps(value);  // a first estimate of the reciprocal
    return _mm_sub_ps(_mm_add_ps(guess, guess), _mm_mul_ps(_mm_mul_ps(guess, value), guess));  // one step of Newton's method
}

// How positions become whole numbers.
struct Quantization
{
    // Moves the point.
    void Shift(const __m128& a_shift)
    {
        offsetLow.quad = _mm_add_ps(offsetLow.quad, a_shift);  // adds all lanes at once
        offsetHigh.quad = _mm_add_ps(InverseOfThree(scale.quad), _mm_load_ps(&offsetLow(0)));  // one step further
    }

    hkVector4 offsetLow;   // 00
    hkVector4 offsetHigh;  // 10
    hkVector4 scale;       // 20
};

class Hkp3AxisSweep : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void ShiftAllObjects(const hkVector4& a_shift, hkVector4& a_effectiveShiftOut, hkArray<hkpBroadPhaseHandlePair>& a_newPairsOut);
    virtual void ShiftBroadPhase(const hkVector4& a_shift, hkVector4& a_effectiveShiftOut, hkArray<hkpBroadPhaseHandlePair>& a_newPairsOut);

    std::uint8_t unk10[0x40];  // 10
    Quantization first;        // 50
    Quantization second;       // 80
};
