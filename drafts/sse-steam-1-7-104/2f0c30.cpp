// Near miss: 96.0% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2f0c30 TESObjectREFR::Function2f0c30
// Adapted bodies: none
#include "include/2f0c30/TESObjectREFR_2f0c30.h"

namespace
{
    constexpr float kTwoPi = 6.28318548f;
}

// Guess: set the reference's angle; an actor's heading is kept within one turn, and the change is recorded.
void TESObjectREFR::Function2f0c30(const NiPoint3& a_angle)
{
    if (angle.x == a_angle.x && angle.y == a_angle.y && angle.z == a_angle.z) {
        return;
    }
    ResetStartingPosition2e7310();
    angle.x = a_angle.x;
    angle.y = a_angle.y;
    angle.z = a_angle.z;
    if (Actor* actor = AsActor()) {
        float heading = actor->angle.z;
        while (heading < 0.0f) {
            heading += kTwoPi;
        }
        while (heading > kTwoPi) {
            heading += -kTwoPi;
        }
        actor->angle.z = heading;
    }
    if (!loadedData) {
        AddChange(kChangeAngle);
    } else if (!loadedData->IsAngleChanged() && AddChange(kChangeAngle)) {
        loadedData->flags |= LOADED_REF_DATA::kAngleChanged;
    }
}
