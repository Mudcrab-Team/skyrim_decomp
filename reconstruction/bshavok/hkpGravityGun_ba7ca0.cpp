// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpRigidBody_ba7ca0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba7ca0 hkpGravityGun::GrabObject
// CI hash: 0xba7ca0 ?GrabObject@hkpGravityGun@@QEAAXPEAVhkpRigidBody@@@Z
// Adapted bodies: none
#include "hkpGravityGun_ba7ca0.h"

// Holds a body; its gravity grows a hundredfold.
void hkpGravityGun::GrabObject(hkpRigidBody* a_body)
{
    a_body->AddReference();
    grabbedBodies.PushBack(g_containerHeapAllocator, a_body);
    a_body->SetGravityFactor(a_body->GetGravityFactor() * 100.0f);
}
