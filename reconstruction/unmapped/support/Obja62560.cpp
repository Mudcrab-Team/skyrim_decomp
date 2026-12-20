// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in TESQuest_3d0390.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa62560 Obja62560::Functiona62560
// CI hash: 0xa62560 ?Functiona62560@Obja62560@@QEAA_NPEAXPEAVTESQuest@@@Z
#include "Obja62560.h"

// Forwards the object to TESQuest::IsActive without using the preceding argument.
// guess: The return type follows the callee by assumption.
bool Obja62560::Functiona62560(void*, TESQuest* a_object)
{
    return a_object->IsActive();
}
