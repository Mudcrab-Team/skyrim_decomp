// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb09270 hkbEvaluateExpressionModifier::GetInternalState
// CI hash: 0xb09270 ?GetInternalState@hkbEvaluateExpressionModifier@@QEBAXAEAVhkbEvaluateExpressionModifierInternalState@@@Z
// Adapted bodies: none
#include "hkbEvaluateExpressionModifier_b09270.h"

// Copies the state of every expression.
void hkbEvaluateExpressionModifier::GetInternalState(hkbEvaluateExpressionModifierInternalState& a_state) const
{
    CopyArray(a_state.expressions, expressions);
}
