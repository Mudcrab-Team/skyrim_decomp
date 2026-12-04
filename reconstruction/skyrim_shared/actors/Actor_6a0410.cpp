// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6a0410 Actor::Function6a0410
// CI hash: 0x6a0410 ?Function6a0410@Actor@@QEAA_NXZ
// Adapted bodies: none
#include "Actor_6a0410.h"

static Actor* ActorOf(std::uint8_t* target)
{
    return reinterpret_cast<Actor*>(target - 0xA0);
}

// The receiver is the magic-target subobject, 0xA0 bytes into the actor.
bool Actor::Function6a0410()
{
    std::uint8_t* target = reinterpret_cast<std::uint8_t*>(this);
    if (ActorOf(target)->baseForm->sub.FunctionSlot06()) {
        return true;
    }
    if (ActorOf(target)->Function6756b0()) {
        return true;
    }
    if (ActorOf(target)->FunctionSlot5E()) {
        return true;
    }
    return false;
}
