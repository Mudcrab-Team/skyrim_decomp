// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1406c0 Obj1406c0::Function1406c0
// CI hash: 0x1406c0 ?Function1406c0@Obj1406c0@@SAXPEAX0AEBQ6AX0@ZAEBQEAX@Z
// Adapted bodies: none.
#include "Obj1406c0.h"
#include <functional>

// Copies a function pointer and calls it with one argument; the first two arguments are not used.
void Obj1406c0::Function1406c0(void* a_unused1, void* a_unused2, const Callback1406c0& a_callback, void* const& a_argument)
{
    Callback1406c0 callback = a_callback;
    std::invoke(callback, a_argument);
}
