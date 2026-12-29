// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function383d50, RefCounted_383d50, Holder_383d50, g_vtable1840138_383d50, refCount, vftable, target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const void* const g_vtable1840138_383d50[];  // external: 0x1840138

class RefCounted_383d50
{
public:
    virtual ~RefCounted_383d50();  // 00

    // volatile: atomic refcount decremented with _InterlockedExchangeAdd.
    volatile long refCount;  // 08
};
static_assert(offsetof(RefCounted_383d50, refCount) == 0x08, "RefCounted_383d50::refCount offset");

struct Holder_383d50
{
    const void* const* vftable;  // 00
    RefCounted_383d50* target;   // 08
};
static_assert(offsetof(Holder_383d50, target) == 0x08, "Holder_383d50::target offset");

// Releases the held reference-counted object and restores the base vtable.
void Function383d50(Holder_383d50* a_holder);  // compared: 0x383d50
