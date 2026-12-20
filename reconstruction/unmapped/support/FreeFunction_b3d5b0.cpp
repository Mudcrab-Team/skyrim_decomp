// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb3d5b0 Functionb3d5b0
// CI hash: 0xb3d5b0 ?Functionb3d5b0@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_b3d5b0.h"

// guess: hands a non-null pointer on to the downstream function and does nothing for null;
// whether further arguments pass through unchanged is not visible in this body.
void Functionb3d5b0(void* a_ptr)
{
    if (a_ptr) {
        Functionb43ae0(a_ptr);
    }
}
