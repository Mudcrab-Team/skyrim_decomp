// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x867700 CombatUtilities::ComputeProjectileArcAngle
// CI hash: 0x867700 ?ComputeProjectileArcAngle@CombatUtilities@@SAMMMMM_N@Z
// Adapted bodies: none
#include "CombatUtilities_867700.h"

float CombatUtilities::ComputeProjectileArcAngle(float a_gravity, float a_height, float a_range, float a_speed, bool a_highArc)
{
    float r2 = a_range * a_range;
    float gv = a_gravity * a_speed;
    float disc = r2 * r2 - ((2.0f * a_height * r2 + gv * a_gravity) * a_speed);
    if (disc > 0.0f) {
        float root = std::sqrt(disc);
        float k = gArcScale / gv;
        float lo = (r2 - root) * k;
        float hi = (root + r2) * k;
        float t;
        if (a_highArc) {
            t = hi > lo ? hi : lo;
        } else {
            t = hi < lo ? hi : lo;
        }
        return std::atan(t);
    }
    return gArcNoSolution;
}
