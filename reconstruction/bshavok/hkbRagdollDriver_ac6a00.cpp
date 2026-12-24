// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac6a00 hkbRagdollDriver::~hkbRagdollDriver
// CI hash: 0xac6a00 ??1hkbRagdollDriver@@UEAA@XZ
// Adapted bodies: none
#include "hkbRagdollDriver_ac6a00.h"

// The members and bases give back what they hold.
hkbRagdollDriver::~hkbRagdollDriver()
{
    SetWorld(nullptr);
    if (void* pose = lastPose) {
        const std::int32_t numBones = numLastPoseBones;
        GetMemoryRouter().heap->BlockFree(pose, numBones * 48);
    }
    if (void* buffer = unkA0) {
        GetMemoryRouter().heap->Free(buffer);
    }
}
