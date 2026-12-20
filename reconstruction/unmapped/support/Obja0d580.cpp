// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in Actor.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa0d580 Obja0d580::Functiona0d580
// CI hash: 0xa0d580 ?Functiona0d580@Obja0d580@@QEAAMPEAXPEAVActor@@@Z
#include "Obja0d580.h"

// Forwards the object to Actor::GetVoiceRecoveryTime without using the preceding argument.
// guess: The return type follows the callee by assumption.
float Obja0d580::Functiona0d580(void*, Actor* a_object)
{
    return a_object->GetVoiceRecoveryTime();
}
