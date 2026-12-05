// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6a6b70 Actor::SetLookAtTarget
// CI hash: 0x6a6b70 ?SetLookAtTarget@Actor@@QEAAXMMMM@Z
// Adapted bodies: none
#include "Actor_6a6b70.h"

void Actor::SetLookAtTarget(float a_x, float a_y, float a_z, float a_w)
{
    Function6a5540()->Function790970(a_x, a_y, a_z, a_w);
}
