// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in Actor_67ea40.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa0d4d0 Obja0d4d0::Functiona0d4d0
// CI hash: 0xa0d4d0 ?Functiona0d4d0@Obja0d4d0@@QEAA_KPEAXPEAVCharacter@@@Z
#include "Obja0d4d0.h"

// Forwards the object to Character::GetCrimeFaction_1405DA660 without using the preceding argument.
// guess: The return type follows the callee by assumption.
std::uint64_t Obja0d4d0::Functiona0d4d0(void*, Character* a_object)
{
    return a_object->GetCrimeFaction_1405DA660();
}
