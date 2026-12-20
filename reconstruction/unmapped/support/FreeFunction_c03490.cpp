// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing in the shape of matched 0x11a6e60
// SPDX-License-Identifier: CC0-1.0
// 0xc03490 Functionc03490
// CI hash: 0xc03490 ?Functionc03490@@YAXPEAVObjb70380@@I@Z
// Adapted bodies: none
#include "FreeFunction_c03490.h"

// guess: forwards the argument to the stand-in member at 0xb70380 on a non-null object and drops
// its result; a null pointer is ignored.
void Functionc03490(Objb70380* a_obj, std::uint32_t a_arg1)
{
    if (a_obj) {
        a_obj->Functionb70380(a_arg1);
    }
}
