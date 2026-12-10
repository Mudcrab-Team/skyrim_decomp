// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130c420 Obj130c420::Function130c420
// CI hash: 0x130c420 ?Function130c420@Obj130c420@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj130c420.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj130c420* Obj130c420::Function130c420() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj130c420));
    return new (memory) Obj130c420(*this);
}
