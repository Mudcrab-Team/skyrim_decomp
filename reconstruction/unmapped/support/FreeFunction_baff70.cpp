// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing in the shape of the project's matched unit for 0x11a6e60
// SPDX-License-Identifier: CC0-1.0
// 0xbaff70 Functionbaff70
// CI hash: 0xbaff70 ?Functionbaff70@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_baff70.h"

// guess: passes a non-null pointer on to the downstream function; a null pointer is ignored.
void Functionbaff70(void* a_ptr)
{
    if (a_ptr) {
        Functionbb87f0(a_ptr);
    }
}
