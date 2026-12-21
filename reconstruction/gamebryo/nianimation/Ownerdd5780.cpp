// Source exposure: mixed (pinned image and cited public declarations; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xf659a0 (gamebryo/nianimation/NiPathInterpolator_f657d0): source copied, names replaced by placeholders; the declarations that the included header of that unit provides are left out.
// 0xdd5780 Ownerdd5780::Functiondd5780
// CI hash: 0xdd5780 ?Functiondd5780@Ownerdd5780@@QEAAXMM@Z
#include "Ownerdd5780.h"

// GuaranteeFloatTimeRange_dd5780: GUESS(low) STANDIN
void GuaranteeFloatTimeRange_dd5780(void* data, float start, float end);

// Guarantees the float time range of percentData when it is set.
void Ownerdd5780::Functiondd5780(float start, float end)
{
    if (percentData) {
        return GuaranteeFloatTimeRange_dd5780(percentData, start, end);
    }
}
