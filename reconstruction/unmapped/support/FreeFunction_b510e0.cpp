// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb510e0 Functionb510e0
// CI hash: 0xb510e0 ?Functionb510e0@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_b510e0.h"

// guess: hands a non-null pointer on to the downstream function and does nothing for null;
// whether further arguments pass through unchanged is not visible in this body.
void Functionb510e0(void* a_ptr)
{
    if (a_ptr) {
        Functionb4b930(a_ptr);
    }
}
