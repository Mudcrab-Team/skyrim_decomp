// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133ac60 Obj133ac60::Function133ac60
// CI hash: 0x133ac60 ?Function133ac60@Obj133ac60@@QEAA?AVHolder133ac60@@XZ
// Adapted bodies: none.
#include "Obj133ac60.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder133ac60 Obj133ac60::Function133ac60()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj133ac60));
    return Holder133ac60(new (memory) Obj133ac60(static_cast<Obj133ac60&&>(*this)), &Release133ac60);
}
