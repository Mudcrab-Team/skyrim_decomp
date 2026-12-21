// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x568fd0 Function568fd0
// Adapted bodies: none
#include "FreeFunction_568fd0.h"

// Returns true when the squared sum of radii exceeds the squared distance from Function5656d0.
bool Function568fd0(const Sphere_568fd0* a_first, const Sphere_568fd0* a_second)
{
    float radiusSum = a_first->radius20 + a_second->radius20;
    return Function5656d0(a_first->pos04, a_second->pos04) < (radiusSum * radiusSum);
}
