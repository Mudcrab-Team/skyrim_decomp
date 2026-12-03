// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x867700 CombatUtilities::ComputeProjectileArcAngle
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "CombatUtilities_867700.h"

#include <cmath>

float CombatUtilities::ComputeProjectileArcAngle(float a_deltaXY, float a_deltaZ, float a_speed, float a_gravity, bool a_highArc)
{
    const float speedSq = a_speed * a_speed;
    const float denom = a_deltaXY * a_gravity;
    const float disc = speedSq * speedSq - (2.0f * a_deltaZ * speedSq + denom * a_deltaXY) * a_gravity;
    if (disc > 0.0f) {
        const float root = std::sqrtf(disc);
        const float root1 = (speedSq - root) / denom;
        const float root2 = (speedSq + root) / denom;
        const float chosen = a_highArc ? (root2 > root1 ? root2 : root1) : (root2 < root1 ? root2 : root1);
        return std::atanf(chosen);
    }
    return 0.78539819f;
}
