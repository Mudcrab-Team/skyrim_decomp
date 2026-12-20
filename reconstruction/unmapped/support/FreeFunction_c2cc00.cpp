// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing in the shape of matched 0x11a6e60
// SPDX-License-Identifier: CC0-1.0
// 0xc2cc00 Functionc2cc00
// CI hash: 0xc2cc00 ?Functionc2cc00@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_c2cc00.h"

// guess: passes a non-null pointer on to the callee; a null pointer is ignored.
void Functionc2cc00(void* a_ptr)
{
    if (a_ptr) {
        Functionc28d60(a_ptr);
    }
}
