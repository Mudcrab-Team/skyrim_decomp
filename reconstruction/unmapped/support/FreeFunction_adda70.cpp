// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xadda70 Functionadda70
// CI hash: 0xadda70 ?Functionadda70@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_adda70.h"

// guess: hands a non-null pointer on to the downstream function and does nothing for null;
// whether further arguments pass through unchanged is not visible in this body.
void Functionadda70(void* a_ptr)
{
    if (a_ptr) {
        Functionadff40(a_ptr);
    }
}
