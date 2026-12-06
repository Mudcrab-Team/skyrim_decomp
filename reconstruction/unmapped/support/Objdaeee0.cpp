// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xd12200 (reconstruction/unmapped/support/Objd12200.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xdaeee0 Objdaeee0::Functiondaeee0
// CI hash: 0xdaeee0 ?Functiondaeee0@Objdaeee0@@QEAAXPEAUActordaeee0@@@Z
// Adapted bodies: none.
#include "Objdaeee0.h"

// Allocates a 0x68-byte block from the actor's pool and sets it up for the actor.
void Objdaeee0::Functiondaeee0(Actordaeee0* a_actor)
{
    if (void* block = a_actor->process->pool->Allocate(0x68, 0)) {
        Initdaeee0(block, a_actor);
    }
}
