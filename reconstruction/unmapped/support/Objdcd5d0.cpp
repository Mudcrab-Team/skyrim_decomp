// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xd12200 (reconstruction/unmapped/support/Objd12200.cpp): source copied with names replaced; member offsets and constants rewritten to this function's values.
// SPDX-License-Identifier: CC0-1.0
// 0xdcd5d0 Objdcd5d0::Functiondcd5d0
// CI hash: 0xdcd5d0 ?Functiondcd5d0@Objdcd5d0@@QEAAXPEAUActordcd5d0@@@Z
// Adapted bodies: none.
#include "Objdcd5d0.h"

// Allocates a 0x78-byte block from the actor's pool and sets it up for the actor.
void Objdcd5d0::Functiondcd5d0(Actordcd5d0* a_actor)
{
    if (void* block = a_actor->process->pool->Allocate(0x78, 0)) {
        Initdcd5d0(block, a_actor);
    }
}
