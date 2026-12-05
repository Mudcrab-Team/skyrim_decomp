// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d5b0 Actor::IsBeingRidden
// CI hash: 0xa0d5b0 ?IsBeingRidden@Actor@@SA_NPEAXIPEAV1@@Z
// Adapted bodies: none
#include "Actor_a0d5b0.h"

bool Actor::IsBeingRidden(void* a_vm, std::uint32_t a_stackId, Actor* a_actor)
{
    if (FlagIsSet(a_actor->flags, 1)) {
        ExtraList* list = &a_actor->extraList;
        bool found;
        {
            ReadLockGuard guard(list->lock);
            found = list->HasExtra(0xA9);
        }
        if (found) {
            return true;
        }
    }
    return false;
}
