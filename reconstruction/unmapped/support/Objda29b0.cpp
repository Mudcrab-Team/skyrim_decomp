// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xd12200 (reconstruction/unmapped/support/Objd12200.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xda29b0 Objda29b0::Functionda29b0
// CI hash: 0xda29b0 ?Functionda29b0@Objda29b0@@QEAAXPEAUActorda29b0@@@Z
// Adapted bodies: none.
#include "Objda29b0.h"

// Allocates a 0x68-byte block from the actor's pool and sets it up for the actor.
void Objda29b0::Functionda29b0(Actorda29b0* a_actor)
{
    if (void* block = a_actor->process->pool->Allocate(0x68, 0)) {
        Initda29b0(block, a_actor);
    }
}
