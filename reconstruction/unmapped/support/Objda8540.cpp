// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xd12200 (reconstruction/unmapped/support/Objd12200.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xda8540 Objda8540::Functionda8540
// CI hash: 0xda8540 ?Functionda8540@Objda8540@@QEAAXPEAUActorda8540@@@Z
// Adapted bodies: none.
#include "Objda8540.h"

// Allocates a 0x68-byte block from the actor's pool and sets it up for the actor.
void Objda8540::Functionda8540(Actorda8540* a_actor)
{
    if (void* block = a_actor->process->pool->Allocate(0x68, 0)) {
        Initda8540(block, a_actor);
    }
}
