// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127e350 Obj127e350::Function127e350
// CI hash: 0x127e350 ?Function127e350@Obj127e350@@SA?AVHolder127e350@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj127e350.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder127e350 Obj127e350::Function127e350(const Obj127e350& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127e350));
    return Holder127e350(new (memory) Obj127e350(a_source), &Release127e350);
}
