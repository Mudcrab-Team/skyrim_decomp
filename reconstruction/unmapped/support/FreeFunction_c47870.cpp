// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing in the shape of matched 0x11a6e60
// SPDX-License-Identifier: CC0-1.0
// 0xc47870 Functionc47870
// CI hash: 0xc47870 ?Functionc47870@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_c47870.h"

// guess: constructs the stand-in Objca3780 in caller-provided storage; null storage is skipped.
void Functionc47870(void* a_ptr)
{
    if (a_ptr) {
        new (a_ptr) Objca3780();
    }
}
