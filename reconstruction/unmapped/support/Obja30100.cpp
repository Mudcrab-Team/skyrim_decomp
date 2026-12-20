// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in Obj3203a0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa30100 Obja30100::Functiona30100
// CI hash: 0xa30100 ?Functiona30100@Obja30100@@QEAAXPEAXPEAVObj3203a0@@@Z
#include "Obja30100.h"

// Forwards the object to Obj3203a0::FlushPending without using the preceding argument.
// guess: The wrapper is assumed to return void.
void Obja30100::Functiona30100(void*, Obj3203a0* a_object)
{
    a_object->FlushPending();
}
