// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing in the shape of matched 0xbfad60
// SPDX-License-Identifier: CC0-1.0
// 0xadfd90 Functionadfd90
// CI hash: 0xadfd90 ?Functionadfd90@@YAXPEAVReturnLeafaa77c0@@@Z
// Adapted bodies: none
#include "FreeFunction_adfd90.h"

// guess: calls the stand-in leaf at 0xaa77c0 on a non-null object and drops its result; null is
// ignored. The callee only returns its object and may be shared code, so its identity is open.
void Functionadfd90(ReturnLeafaa77c0* a_obj)
{
    if (a_obj) {
        a_obj->Invoke();
    }
}
