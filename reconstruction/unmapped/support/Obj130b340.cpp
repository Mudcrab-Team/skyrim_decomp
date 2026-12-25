// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130b340 Obj130b340::Function130b340
// CI hash: 0x130b340 ?Function130b340@Obj130b340@@SA?AVHolder130b340@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj130b340.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder130b340 Obj130b340::Function130b340(const Obj130b340& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj130b340));
    return Holder130b340(new (memory) Obj130b340(a_source), &Release130b340);
}
