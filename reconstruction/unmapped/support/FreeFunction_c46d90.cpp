// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing in the shape of matched 0x11a6e60
// SPDX-License-Identifier: CC0-1.0
// 0xc46d90 Functionc46d90
// CI hash: 0xc46d90 ?Functionc46d90@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_c46d90.h"

// guess: constructs the stand-in Objca1cf0 in caller-provided storage; null storage is skipped.
void Functionc46d90(void* a_ptr)
{
    if (a_ptr) {
        new (a_ptr) Objca1cf0();
    }
}
