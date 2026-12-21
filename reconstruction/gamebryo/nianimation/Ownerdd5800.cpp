// Source exposure: mixed (pinned image and cited public declarations; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xf659a0 (gamebryo/nianimation/NiPathInterpolator_f657d0): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// Adapted bodies: none.
// 0xdd5800 Ownerdd5800::Functiondd5800
// CI hash: 0xdd5800 ?Functiondd5800@Ownerdd5800@@QEAAXMM@Z
#include "Ownerdd5800.h"

// GuaranteeFloatTimeRange_dd5800: GUESS(low) STANDIN
void GuaranteeFloatTimeRange_dd5800(void* data, float start, float end);

// Guarantees the float time range of percentData when it is set.
void Ownerdd5800::Functiondd5800(float start, float end)
{
    if (percentData) {
        return GuaranteeFloatTimeRange_dd5800(percentData, start, end);
    }
}
