// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xadf400 Functionadf400
// CI hash: 0xadf400 ?Functionadf400@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_adf400.h"

// guess: hands a non-null pointer on to the downstream function and does nothing for null;
// whether further arguments pass through unchanged is not visible in this body.
void Functionadf400(void* a_ptr)
{
    if (a_ptr) {
        Functionae0100(a_ptr);
    }
}
