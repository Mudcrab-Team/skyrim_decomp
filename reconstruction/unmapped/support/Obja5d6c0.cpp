// Source exposure: binary-analysis (pinned image and project declarations from the same build).
// Code origin: original forwarding code from the pinned image. Callee declared in Obj2ffd40.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa5d6c0 Obja5d6c0::Functiona5d6c0
// CI hash: 0xa5d6c0 ?Functiona5d6c0@Obja5d6c0@@QEAAMPEAXPEAVObj2ffd40@@@Z
#include "Obja5d6c0.h"

// Forwards the object to Obj2ffd40::GetClampedValue without using the preceding argument.
// guess: The return type follows the callee by assumption.
float Obja5d6c0::Functiona5d6c0(void*, Obj2ffd40* a_object)
{
    return a_object->GetClampedValue();
}
