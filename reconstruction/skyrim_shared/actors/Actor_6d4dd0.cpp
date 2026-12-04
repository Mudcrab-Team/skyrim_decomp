// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6d4dd0 Actor::AddCastPower_140630410
// CI hash: 0x6d4dd0 ?AddCastPower_140630410@Actor@@QEAAXPEAVCastItem@@@Z
// Adapted bodies: none
#include "Actor_6d4dd0.h"

void Actor::AddCastPower_140630410(CastItem* item)
{
    if (item) {
        if (item->FunctionSlot53() == 2 || this == playerActor) {
            Function6d4fa0(item, item->Function5d5ba0());
        }
    }
}
