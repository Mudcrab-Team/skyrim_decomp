// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a0e00 Obj12a0e00::Function12a0e00
// CI hash: 0x12a0e00 ?Function12a0e00@Obj12a0e00@@SAXPEAUElement1456250@@@Z
// Adapted bodies: none.
#include "Obj12a0e00.h"

// Destroys an object without freeing its memory, if there is one.
void Obj12a0e00::Function12a0e00(Element1456250* a_object)
{
    if (a_object) {
        a_object->Release12a2660(0);
    }
}
