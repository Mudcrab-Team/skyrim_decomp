// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb2f270 Functionb2f270
// CI hash: 0xb2f270 ?Functionb2f270@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_b2f270.h"

// guess: hands a non-null pointer on to the downstream function and does nothing for null;
// whether further arguments pass through unchanged is not visible in this body.
void Functionb2f270(void* a_ptr)
{
    if (a_ptr) {
        Functionb2ef40(a_ptr);
    }
}
