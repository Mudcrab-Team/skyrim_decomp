// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing, constructing the class of the matched unit at 0xb32ba0
// SPDX-License-Identifier: CC0-1.0
// 0xb2f210 Functionb2f210
// CI hash: 0xb2f210 ?Functionb2f210@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_b2f210.h"

#include <new>

// guess: constructs the stand-in object in place when the storage pointer is non-null; null is ignored.
void Functionb2f210(void* a_storage)
{
    if (a_storage) {
        new (a_storage) Objb32ba0;
    }
}
