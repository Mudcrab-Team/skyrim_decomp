// Near miss: 100.0% | other
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e2150 bhkNiCollisionObject::CountBodies2e2150
// Adapted bodies: none
#include "include/2e2150/TESObjectREFR_2e2150.h"

void bhkNiCollisionObject::CountBodies2e2150(CountArgs2e2150& args)
{
    bhkWorldObject*       worldObject = body.get();
    CollisionStats2e2150* stats = args.stats;
    if (!worldObject) {
        return;
    }
    bhkRigidBody* rigidBody = IsKindOf(worldObject->GetRTTI(), &rigidBodyRtti3337678) ?
                                  static_cast<bhkRigidBody*>(worldObject) :
                                  nullptr;
    if (!rigidBody) {
        return;
    }
    if (this == stats->focus) {
        stats->flags |= 2;
    }
    hkpRigidBody* hkBody = rigidBody->referencedObject;
    if (hkBody && hkBody->isActive().m_bool) {
        ++stats->active;
    } else {
        ++stats->inactive;
    }
    hkBody = rigidBody->referencedObject;
    if (hkBody && hkBody->motionType == kFixed && !TestFlagBit(rigidBody->flags, 9)) {
        ++stats->keyframed;
    }
    if (TestFlagBit(flags, 10)) {
        ++args.flagged;
    }
}
