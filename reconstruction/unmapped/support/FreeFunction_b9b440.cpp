// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing and the project's matched unit for 0xba39b0
// SPDX-License-Identifier: CC0-1.0
// 0xb9b440 Functionb9b440
// CI hash: 0xb9b440 ?Functionb9b440@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_b9b440.h"

#include <new>

#include "Objba39b0.h"

// guess: constructs an Objba39b0 in caller-provided storage; null storage is left alone.
void Functionb9b440(void* a_storage)
{
    if (a_storage) {
        new (a_storage) Objba39b0;
    }
}
