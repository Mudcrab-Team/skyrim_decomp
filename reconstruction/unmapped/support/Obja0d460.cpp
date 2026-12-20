// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in Actor_673c50.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa0d460 Obja0d460::Functiona0d460
// CI hash: 0xa0d460 ?Functiona0d460@Obja0d460@@QEAA_NPEAXPEAVActor@@@Z
#include "Obja0d460.h"

// Forwards the object to Actor::CanFlyHere without using the preceding argument.
// guess: The return type follows the callee by assumption.
bool Obja0d460::Functiona0d460(void*, Actor* a_object)
{
    return a_object->CanFlyHere();
}
