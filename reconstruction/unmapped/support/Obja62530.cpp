// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in TESQuest_3d0020.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa62530 Obja62530::Functiona62530
// CI hash: 0xa62530 ?Functiona62530@Obja62530@@QEAAXPEAXPEAVTESQuest@@@Z
#include "Obja62530.h"

// Forwards the object to TESQuest::Function3d0020 without using the preceding argument.
// guess: The wrapper is assumed to return void.
void Obja62530::Functiona62530(void*, TESQuest* a_object)
{
    a_object->Function3d0020();
}
