// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x687ba0 Actor::SetDontMove
// CI hash: 0x687ba0 ?SetDontMove@Actor@@QEAAX_N@Z
// Adapted bodies: none
#include "Actor_687ba0.h"

void Actor::SetDontMove(bool value)
{
    if (value) {
        Function693200(9);
        Function6a6050(1.0f);
    } else if ((boolBits & 0x1E00000) == 0x1200000) {
        Function693200(0);
    }
}
