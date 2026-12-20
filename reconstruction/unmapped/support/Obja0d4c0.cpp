// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in Actor_688470.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa0d4c0 Obja0d4c0::Functiona0d4c0
// CI hash: 0xa0d4c0 ?Functiona0d4c0@Obja0d4c0@@QEAAIPEAXPEAVActor_688470@@@Z
#include "Obja0d4c0.h"

// Forwards the object to Actor_688470::GetBribeAmount without using the preceding argument.
// guess: The return type follows the callee by assumption.
std::uint32_t Obja0d4c0::Functiona0d4c0(void*, Actor_688470* a_object)
{
    return a_object->GetBribeAmount();
}
