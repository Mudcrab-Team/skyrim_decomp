// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xd12200 (reconstruction/unmapped/support/Objd12200.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xd16ab0 Objd16ab0::Functiond16ab0
// CI hash: 0xd16ab0 ?Functiond16ab0@Objd16ab0@@QEAAXPEAUActord16ab0@@@Z
// Adapted bodies: none.
#include "Objd16ab0.h"

// Allocates a 0x68-byte block from the actor's pool and sets it up for the actor.
void Objd16ab0::Functiond16ab0(Actord16ab0* a_actor)
{
    if (void* block = a_actor->process->pool->Allocate(0x68, 0)) {
        Initd12200(block, a_actor);
    }
}
