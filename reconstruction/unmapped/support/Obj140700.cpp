// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x140700 Obj140700::Function140700
// CI hash: 0x140700 ?Function140700@Obj140700@@SAXAEBQ6AXPEAX@ZAEBQEAX@Z
// Adapted bodies: none.
#include "Obj140700.h"
#include <functional>

// Copies a function pointer and calls it with one argument.
void Obj140700::Function140700(const Callback140700& a_callback, void* const& a_argument)
{
    Callback140700 callback = a_callback;
    std::invoke(callback, a_argument);
}
