// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x568f50 Function568f50
// Adapted bodies: none
#include "FreeFunction_568f50.h"

// Returns true when the squared sum of the two radii exceeds the distance helper result.
bool Function568f50(const First_568f50* a_first, const Second_568f50* a_second)
{
    const float sum = a_first->radius20 + a_second->radius10;
    return DistanceSq_568f50(a_first->pos04, a_second->pos04) < (sum * sum);
}
