// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129e940 Obj129e940::Function129e940
// CI hash: 0x129e940 ?Function129e940@Obj129e940@@QEBA?AVHolder129e940@@XZ
// Adapted bodies: none.
#include "Obj129e940.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder129e940 Obj129e940::Clone(const Obj129e940& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129e940));
    return Holder129e940(new (memory) Obj129e940(a_source), &Release129e940);
}

// Copies this object through Clone.
Holder129e940 Obj129e940::Function129e940() const
{
    return Clone(*this);
}
