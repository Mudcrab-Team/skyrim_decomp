// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133ad80 Obj133ad80::Function133ad80
// CI hash: 0x133ad80 ?Function133ad80@Obj133ad80@@QEAA?AVHolder133ad80@@XZ
// Adapted bodies: none.
#include "Obj133ad80.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder133ad80 Obj133ad80::Function133ad80()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj133ad80));
    return Holder133ad80(new (memory) Obj133ad80(static_cast<Obj133ad80&&>(*this)), &Release133ad80);
}
