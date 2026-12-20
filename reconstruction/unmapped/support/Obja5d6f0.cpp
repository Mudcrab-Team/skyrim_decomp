// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in TESObjectREFR.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa5d6f0 Obja5d6f0::Functiona5d6f0
// CI hash: 0xa5d6f0 ?Functiona5d6f0@Obja5d6f0@@QEAAMPEAXPEAVTESObjectREFR@@@Z
#include "Obja5d6f0.h"

// Forwards the object to TESObjectREFR::GetScale without using the preceding argument.
// guess: The return type follows the callee by assumption.
float Obja5d6f0::Functiona5d6f0(void*, TESObjectREFR* a_object)
{
    return a_object->GetScale();
}
