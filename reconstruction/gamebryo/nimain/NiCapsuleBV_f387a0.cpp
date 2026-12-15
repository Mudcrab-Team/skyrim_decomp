// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf387a0 NiCapsuleBV::Functionf387a0
// Adapted bodies: none
#include "NiCapsuleBV_f387a0.h"

NiCapsuleBV* NiCapsuleBV::Functionf387a0(float a_radiusEnd, float a_radiusStart, const Vec3* a_center, const Vec3* a_direction)
{
    *reinterpret_cast<void***>(this) = reinterpret_cast<void**>(kNiCapsuleBVTable);
    center.x = 0.0f;
    center.y = 0.0f;
    center.z = 0.0f;
    direction.x = 0.0f;
    direction.y = 0.0f;
    direction.z = 0.0f;
    start.x = kCapsuleZeroVec.x;
    start.y = kCapsuleZeroVec.y;
    start.z = kCapsuleZeroVec.z;
    {
        float* dst = &extent.x;
        const float* src = &kCapsuleZeroVec.x;
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
    radiusEnd = 0.0f;
    center.x = a_center->x;
    center.y = a_center->y;
    center.z = a_center->z;
    {
        float* dst = &direction.x;
        const float* src = &a_direction->x;
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
    radiusStart = a_radiusStart;
    radiusEnd = a_radiusEnd;
    Functionf39b40();
    return this;
}
