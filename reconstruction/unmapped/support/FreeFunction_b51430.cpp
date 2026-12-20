// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing in the shape of the project's matched unit for 0x11a6e60
// SPDX-License-Identifier: CC0-1.0
// 0xb51430 Functionb51430
// CI hash: 0xb51430 ?Functionb51430@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_b51430.h"

// guess: passes a non-null pointer on to the downstream function; a null pointer is ignored.
void Functionb51430(void* a_ptr)
{
    if (a_ptr) {
        Functionb51640(a_ptr);
    }
}
