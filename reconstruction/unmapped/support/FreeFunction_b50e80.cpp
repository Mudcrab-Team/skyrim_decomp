// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing, calling the matched unit at 0xb78720
// SPDX-License-Identifier: CC0-1.0
// 0xb50e80 Functionb50e80
// CI hash: 0xb50e80 ?Functionb50e80@@YAXPEAVObjb78720@@I@Z
// Adapted bodies: none
#include "FreeFunction_b50e80.h"

// guess: runs the matched set-up routine on a non-null object, passing the flag through unchanged;
// null is ignored.
void Functionb50e80(Objb78720* a_obj, std::uint32_t a_flag)
{
    if (a_obj) {
        a_obj->Functionb78720(a_flag);
    }
}
