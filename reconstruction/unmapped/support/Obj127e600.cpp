// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127e600 Obj127e600::Function127e600
// CI hash: 0x127e600 ?Function127e600@Obj127e600@@SA?AVHolder127e600@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj127e600.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder127e600 Obj127e600::Function127e600(const Obj127e600& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127e600));
    return Holder127e600(new (memory) Obj127e600(a_source), &Release127e600);
}
