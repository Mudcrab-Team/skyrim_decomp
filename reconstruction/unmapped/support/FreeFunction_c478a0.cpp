// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing in the shape of matched 0x11a6e60
// SPDX-License-Identifier: CC0-1.0
// 0xc478a0 Functionc478a0
// CI hash: 0xc478a0 ?Functionc478a0@@YAXPEAVReturnLeafca3700@@@Z
// Adapted bodies: none
#include "FreeFunction_c478a0.h"

// guess: calls the stand-in leaf at 0xca3700 on a non-null object and drops its result; a null
// pointer is ignored. The callee only returns its object and may be shared code, so its real
// identity is open.
void Functionc478a0(ReturnLeafca3700* a_obj)
{
    if (a_obj) {
        a_obj->Invoke();
    }
}
