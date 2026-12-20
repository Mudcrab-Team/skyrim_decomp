// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing in the shape of matched 0x11a6e60
// SPDX-License-Identifier: CC0-1.0
// 0xbfad60 Functionbfad60
// CI hash: 0xbfad60 ?Functionbfad60@@YAXPEAVReturnLeafaa77c0@@@Z
// Adapted bodies: none
#include "FreeFunction_bfad60.h"

// guess: calls the stand-in leaf at 0xaa77c0 on a non-null object and drops its result; a null
// pointer is ignored. The callee only returns its object and may be shared code, so its real
// identity is open.
void Functionbfad60(ReturnLeafaa77c0* a_obj)
{
    if (a_obj) {
        a_obj->Invoke();
    }
}
