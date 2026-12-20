// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in Actor_285a30.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa0d710 Obja0d710::Functiona0d710
// CI hash: 0xa0d710 ?Functiona0d710@Obja0d710@@QEAA_NPEAXPEAVActor@@@Z
#include "Obja0d710.h"

// Forwards the object to Actor::IsOnMount without using the preceding argument.
// guess: The return type follows the callee by assumption.
bool Obja0d710::Functiona0d710(void*, Actor* a_object)
{
    return a_object->IsOnMount();
}
