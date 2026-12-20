// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb50d30 Functionb50d30
// CI hash: 0xb50d30 ?Functionb50d30@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_b50d30.h"

// guess: hands a non-null pointer on to the downstream function and does nothing for null;
// whether further arguments pass through unchanged is not visible in this body.
void Functionb50d30(void* a_ptr)
{
    if (a_ptr) {
        Functionb782c0(a_ptr);
    }
}
