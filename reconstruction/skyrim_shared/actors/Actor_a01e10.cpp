// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa01e10 Actor::Functiona01e10
// CI hash: 0xa01e10 ?Functiona01e10@Actor@@SAXPEAXIPEAV1@@Z
// Adapted bodies: none
#include "Actor_a01e10.h"

void Actor::Functiona01e10(void*, std::uint32_t, Actor* actor)
{
    actor->Function682e70(PlayerCharacter::singleton, false);
    const auto bits = static_cast<std::uint8_t>(actor->flags >> 30);
    if (!(bits & 1u) && actor->currentProcess) {
        actor->currentProcess->Function6f5520(actor, PlayerCharacter::singleton, 0);
    }
}
