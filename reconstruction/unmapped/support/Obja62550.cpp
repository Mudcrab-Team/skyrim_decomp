// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in TESQuest_3d0390.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa62550 Obja62550::Functiona62550
// CI hash: 0xa62550 ?Functiona62550@Obja62550@@QEAAGPEAXPEAVTESQuest@@@Z
#include "Obja62550.h"

// Forwards the object to TESQuest::GetCurrentStageID without using the preceding argument.
// guess: The return type follows the callee by assumption.
std::uint16_t Obja62550::Functiona62550(void*, TESQuest* a_object)
{
    return a_object->GetCurrentStageID();
}
