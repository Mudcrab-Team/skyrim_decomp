// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x140750 Obj140750::Function140750
// CI hash: 0x140750 ?Function140750@Obj140750@@SAXAEBQ6AXPEAX@ZAEBQEAX@Z
// Adapted bodies: none.
#include "Obj140750.h"
#include <functional>

// Copies a function pointer and calls it with one argument.
void Obj140750::Function140750(const Callback140750& a_callback, void* const& a_argument)
{
    Callback140750 callback = a_callback;
    std::invoke(callback, a_argument);
}
