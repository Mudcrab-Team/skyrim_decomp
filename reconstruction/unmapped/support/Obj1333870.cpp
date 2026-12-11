// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1333870 Obj1333870::Function1333870
// CI hash: 0x1333870 ?Function1333870@Obj1333870@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1333870.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj1333870* Obj1333870::Function1333870()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1333870));
    return new (memory) Obj1333870(static_cast<Obj1333870&&>(*this));
}
