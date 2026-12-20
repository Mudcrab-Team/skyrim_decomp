// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb3d3c0 Functionb3d3c0
// CI hash: 0xb3d3c0 ?Functionb3d3c0@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_b3d3c0.h"

// guess: hands a non-null pointer on to the downstream function and does nothing for null;
// whether further arguments pass through unchanged is not visible in this body.
void Functionb3d3c0(void* a_ptr)
{
    if (a_ptr) {
        Functionb3d910(a_ptr);
    }
}
