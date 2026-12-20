// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing, calling the matched unit at 0xb00d20
// SPDX-License-Identifier: CC0-1.0
// 0xadd0c0 Functionadd0c0
// CI hash: 0xadd0c0 ?Functionadd0c0@@YAXPEAVObjb00d20@@I@Z
// Adapted bodies: none
#include "FreeFunction_add0c0.h"

// guess: runs the matched set-up routine on a non-null object, passing the flag through unchanged;
// null is ignored.
void Functionadd0c0(Objb00d20* a_obj, std::uint32_t a_flag)
{
    if (a_obj) {
        a_obj->Functionb00d20(a_flag);
    }
}
