// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12aac20 Obj12aac20::Function12aac20
// CI hash: 0x12aac20 ?Function12aac20@Obj12aac20@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12aac20.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj12aac20* Obj12aac20::Function12aac20()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12aac20));
    return new (memory) Obj12aac20(static_cast<Obj12aac20&&>(*this));
}
