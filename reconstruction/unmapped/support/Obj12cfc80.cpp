// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cfc80 Obj12cfc80::Function12cfc80
// CI hash: 0x12cfc80 ?Function12cfc80@Obj12cfc80@@SA?AVHolder12cfc80@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj12cfc80.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder12cfc80 Obj12cfc80::Function12cfc80(Obj12cfc80&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12cfc80));
    return Holder12cfc80(new (memory) Obj12cfc80(static_cast<Obj12cfc80&&>(a_source)), &Release12cfc80);
}
