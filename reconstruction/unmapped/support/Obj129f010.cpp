// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129f010 Obj129f010::Function129f010
// CI hash: 0x129f010 ?Function129f010@Obj129f010@@QEAA?AVHolder129f010@@XZ
// Adapted bodies: none.
#include "Obj129f010.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder129f010 Obj129f010::Function129f010()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129f010));
    return Holder129f010(new (memory) Obj129f010(static_cast<Obj129f010&&>(*this)), &Release129f010);
}
