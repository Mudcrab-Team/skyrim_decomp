// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb69ba0 hkpCharacterMotion::ApplyTorque
// Adapted bodies: none
#include "hkpCharacterMotion_b69ba0.h"

// Scales the vector by scale and passes the result to virtual slot 21.
void hkpCharacterMotion::ApplyTorque(float scale, const __m128* vec)
{
    const __m128 s = _mm_set1_ps(scale);     // Broadcast scale to match shufps instruction.
    const __m128 scaled = _mm_mul_ps(s, *vec);  // Packed multiply matches target mulps instruction.
    Slot21(&scaled);
}
