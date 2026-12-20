// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in Actor_679bc0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa0d840 Obja0d840::Functiona0d840
// CI hash: 0xa0d840 ?Functiona0d840@Obja0d840@@QEAAXPEAXPEAVActor@@@Z
#include "Obja0d840.h"

// Forwards the object to Actor::ResetHealthAndLimbs without using the preceding argument.
// guess: The wrapper is assumed to return void.
void Obja0d840::Functiona0d840(void*, Actor* a_object)
{
    a_object->ResetHealthAndLimbs();
}
