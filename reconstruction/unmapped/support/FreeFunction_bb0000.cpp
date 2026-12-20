// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing in the shape of the project's matched unit for 0x11a6e60
// SPDX-License-Identifier: CC0-1.0
// 0xbb0000 Functionbb0000
// CI hash: 0xbb0000 ?Functionbb0000@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_bb0000.h"

// guess: passes a non-null pointer on to the downstream function; a null pointer is ignored.
void Functionbb0000(void* a_ptr)
{
    if (a_ptr) {
        Functionbbade0(a_ptr);
    }
}
