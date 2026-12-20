// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in Actor_675040.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa0d630 Obja0d630::Functiona0d630
// CI hash: 0xa0d630 ?Functiona0d630@Obja0d630@@QEAA_NPEAXPEAVActor@@@Z
#include "Obja0d630.h"

// Forwards the object to Actor::IsBribed_1405D1EB0 without using the preceding argument.
// guess: The return type follows the callee by assumption.
bool Obja0d630::Functiona0d630(void*, Actor* a_object)
{
    return a_object->IsBribed_1405D1EB0();
}
