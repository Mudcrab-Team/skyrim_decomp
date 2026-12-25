// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x82d8b0 CombatInventoryItemRanged_82d8b0::ScaledValue
// Adapted bodies: none.
#include "CombatInventoryItemRanged_82d8b0.h"

// Ask the target for a value about the two arguments, raised when the scale passes a threshold.
float CombatInventoryItemRanged_82d8b0::ScaledValue(Arg1_82d8b0* arg1, Arg2_82d8b0* arg2, float scale)
{
    const TargetPtr_82d8b0 target(GetTarget());
    float result;
    if (arg2) {
        result = target.actor->Value_41edd0(arg1, arg2, context);
    } else {
        result = 0.0f;
    }
    if (scale > g_unk_20a1f48) {
        result *= g_unk_20a34a8;
    }
    return result;
}
