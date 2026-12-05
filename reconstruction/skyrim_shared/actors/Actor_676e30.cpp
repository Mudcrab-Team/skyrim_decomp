// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x676e30 Actor::Func167_1405D3B50
// CI hash: 0x676e30 ?Func167_1405D3B50@Actor@@QEAA_NXZ
// Adapted bodies: none
#include "Actor_676e30.h"

bool Actor::Func167_1405D3B50()
{
    bool handled = false;
    if (currentProcess) {
        if (ProcessState* state = currentProcess->Function722110()) {
            state->Function1064570(0);
            handled = true;
        }
    }
    actorTracker->Function54a560(this);
    return handled;
}
