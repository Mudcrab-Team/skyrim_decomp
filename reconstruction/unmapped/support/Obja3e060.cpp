// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in TESNPC.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa3e060 Obja3e060::Functiona3e060
// CI hash: 0xa3e060 ?Functiona3e060@Obja3e060@@QEAAHPEAXPEAVTESNPC@@@Z
#include "Obja3e060.h"

// Forwards the object to TESNPC::IsFemale without using the preceding argument.
// guess: The return type follows the callee by assumption.
std::int32_t Obja3e060::Functiona3e060(void*, TESNPC* a_object)
{
    return a_object->IsFemale();
}
