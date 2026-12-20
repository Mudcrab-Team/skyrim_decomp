// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in ActiveEffect_5bb090.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x9fdee0 Obj9fdee0::Function9fdee0
// CI hash: 0x9fdee0 ?Function9fdee0@Obj9fdee0@@QEAAPEBUEffectSetting@@PEAXPEAVActiveEffect@@@Z
#include "Obj9fdee0.h"

// Forwards the object to ActiveEffect::GetBaseObject without using the preceding argument.
// guess: The return type follows the callee by assumption.
const EffectSetting* Obj9fdee0::Function9fdee0(void*, ActiveEffect* a_object)
{
    return a_object->GetBaseObject();
}
