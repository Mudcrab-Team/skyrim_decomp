// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc10120 Hkp3AxisSweep::ShiftBroadPhase
// CI hash: 0xc10120 ?ShiftBroadPhase@Hkp3AxisSweep@@UEAAXAEBUhkVector4@@AEAU2@AEAU?$hkArray@UhkpBroadPhaseHandlePair@@@@@Z
// Adapted bodies: none
#include "Hkp3AxisSweep_c10120.h"

// Moving the space is the same as moving all objects the other way.
void Hkp3AxisSweep::ShiftBroadPhase(const hkVector4& a_shift, hkVector4& a_effectiveShiftOut, hkArray<hkpBroadPhaseHandlePair>& a_newPairsOut)
{
    hkVector4 opposite;
    opposite.quad = _mm_xor_ps(a_shift.quad, g_signBits);  // flips all signs
    hkVector4 effectiveShift;
    ShiftAllObjects(opposite, effectiveShift, a_newPairsOut);
    first.Shift(effectiveShift.quad);
    second.Shift(effectiveShift.quad);
    a_effectiveShiftOut.quad = _mm_xor_ps(_mm_load_ps(&effectiveShift(0)), g_signBits);  // flips all signs
}
