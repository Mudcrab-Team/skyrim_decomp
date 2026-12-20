// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing in the shape of matched 0x11a6e60
// SPDX-License-Identifier: CC0-1.0
// 0xbfae20 Functionbfae20
// CI hash: 0xbfae20 ?Functionbfae20@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_bfae20.h"

// guess: constructs the stand-in Objc50d70 in caller-provided storage; null storage is skipped.
void Functionbfae20(void* a_ptr)
{
    if (a_ptr) {
        new (a_ptr) Objc50d70();
    }
}
