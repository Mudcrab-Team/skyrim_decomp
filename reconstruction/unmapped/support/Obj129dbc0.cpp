// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129dbc0 Obj129dbc0::Function129dbc0
// CI hash: 0x129dbc0 ?Function129dbc0@Obj129dbc0@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj129dbc0.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj129dbc0* Obj129dbc0::Function129dbc0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129dbc0));
    return new (memory) Obj129dbc0(static_cast<Obj129dbc0&&>(*this));
}
