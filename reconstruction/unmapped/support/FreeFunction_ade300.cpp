// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xade300 Functionade300
// CI hash: 0xade300 ?Functionade300@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_ade300.h"

// guess: hands a non-null pointer on to the downstream function and does nothing for null;
// whether further arguments pass through unchanged is not visible in this body.
void Functionade300(void* a_ptr)
{
    if (a_ptr) {
        Functionadfe60(a_ptr);
    }
}
