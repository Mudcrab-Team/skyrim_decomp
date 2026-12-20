// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xadce00 Functionadce00
// CI hash: 0xadce00 ?Functionadce00@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_adce00.h"

// guess: hands a non-null pointer on to the downstream function and does nothing for null;
// whether further arguments pass through unchanged is not visible in this body.
void Functionadce00(void* a_ptr)
{
    if (a_ptr) {
        Functionad17c0(a_ptr);
    }
}
