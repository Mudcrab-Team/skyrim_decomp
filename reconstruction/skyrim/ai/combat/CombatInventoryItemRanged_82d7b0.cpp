// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x82d7b0 CombatInventoryItemRanged_82d7b0::MeasuredValue
// Adapted bodies: none.
#include "CombatInventoryItemRanged_82d7b0.h"

// Let the target measure the two arguments, then scale the value by the second measurement.
float CombatInventoryItemRanged_82d7b0::MeasuredValue(Arg1_82d7b0* arg1, Arg2_82d7b0* arg2)
{
    float first = 0.0f;
    float second = 0.0f;
    const TargetPtr_82d7b0 target(GetTarget());
    target.actor->Measure_86aca0(arg1, &first, &second, arg2);
    return ScaledValue_82d8b0(arg1, arg2, second);
}
