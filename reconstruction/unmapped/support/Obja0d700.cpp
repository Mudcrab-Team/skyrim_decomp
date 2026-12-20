// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in Actor_674f90.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa0d700 Obja0d700::Functiona0d700
// CI hash: 0xa0d700 ?Functiona0d700@Obja0d700@@QEAA_NPEAXPEAVActor@@@Z
#include "Obja0d700.h"

// Forwards the object to Actor::IsIntimidated_1405D1E00 without using the preceding argument.
// guess: The return type follows the callee by assumption.
bool Obja0d700::Functiona0d700(void*, Actor* a_object)
{
    return a_object->IsIntimidated_1405D1E00();
}
