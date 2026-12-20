// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xadd880 Functionadd880
// CI hash: 0xadd880 ?Functionadd880@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_add880.h"

// guess: hands a non-null pointer on to the downstream function and does nothing for null;
// whether further arguments pass through unchanged is not visible in this body.
void Functionadd880(void* a_ptr)
{
    if (a_ptr) {
        Functionaeb630(a_ptr);
    }
}
