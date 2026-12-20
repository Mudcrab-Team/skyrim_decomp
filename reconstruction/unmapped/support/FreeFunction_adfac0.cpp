// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xadfac0 Functionadfac0
// CI hash: 0xadfac0 ?Functionadfac0@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_adfac0.h"

// guess: hands a non-null pointer on to the downstream function and does nothing for null;
// whether further arguments pass through unchanged is not visible in this body.
void Functionadfac0(void* a_ptr)
{
    if (a_ptr) {
        Functionaf95c0(a_ptr);
    }
}
