// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130df80 Obj130df80::Function130df80
// CI hash: 0x130df80 ?Function130df80@Obj130df80@@QEBA?AVHolder130df80@@XZ
// Adapted bodies: none.
#include "Obj130df80.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder130df80 Obj130df80::Clone(const Obj130df80& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj130df80));
    return Holder130df80(new (memory) Obj130df80(a_source), &Release130df80);
}

// Copies this object through Clone.
Holder130df80 Obj130df80::Function130df80() const
{
    return Clone(*this);
}
