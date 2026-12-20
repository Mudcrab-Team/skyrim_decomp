// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing, constructing the class of the matched unit at 0xad8150
// SPDX-License-Identifier: CC0-1.0
// 0xadcfe0 Functionadcfe0
// CI hash: 0xadcfe0 ?Functionadcfe0@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_adcfe0.h"

#include <new>

// guess: constructs the stand-in object in place when the storage pointer is non-null; null is ignored.
void Functionadcfe0(void* a_storage)
{
    if (a_storage) {
        new (a_storage) Objad8150;
    }
}
