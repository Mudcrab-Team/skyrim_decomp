// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing in the shape of matched 0x11a6e60
// SPDX-License-Identifier: CC0-1.0
// 0xbb00c0 Functionbb00c0
// CI hash: 0xbb00c0 ?Functionbb00c0@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_bb00c0.h"

// guess: passes a non-null pointer on to the callee; a null pointer is ignored.
void Functionbb00c0(void* a_ptr)
{
    if (a_ptr) {
        Functionbbbc60(a_ptr);
    }
}
