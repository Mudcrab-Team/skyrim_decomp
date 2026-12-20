// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133ab40 Obj133ab40::Function133ab40
// CI hash: 0x133ab40 ?Function133ab40@Obj133ab40@@QEAA?AVHolder133ab40@@XZ
// Adapted bodies: none.
#include "Obj133ab40.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder133ab40 Obj133ab40::Function133ab40()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj133ab40));
    return Holder133ab40(new (memory) Obj133ab40(static_cast<Obj133ab40&&>(*this)), &Release133ab40);
}
