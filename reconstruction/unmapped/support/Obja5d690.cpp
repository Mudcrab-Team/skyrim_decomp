// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in TESObjectREFR.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa5d690 Obja5d690::Functiona5d690
// CI hash: 0xa5d690 ?Functiona5d690@Obja5d690@@QEAAPEAVBGSLocation@@PEAXPEAVTESObjectREFR@@@Z
#include "Obja5d690.h"

// Forwards the object to TESObjectREFR::GetCurrentLocation without using the preceding argument.
// guess: The return type follows the callee by assumption.
BGSLocation* Obja5d690::Functiona5d690(void*, TESObjectREFR* a_object)
{
    return a_object->GetCurrentLocation();
}
