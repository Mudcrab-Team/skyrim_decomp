// Source exposure: mixed (the pinned image listing; the included headers StdAllocator.h, FreeFunction_14261c0.h and UniquePtr.h, which draw on it and on type names in the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the map is the standard library's.
// 0x12f7c40 Owner12f7c40::Delete
// CI hash: 0x12f7c40 ?Delete@Owner12f7c40@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Owner12f7c40_12f7c40.h"

// Destroys the object and gives its memory back when the program has set both hooks. Does nothing for null.
void Owner12f7c40::Delete(Owner12f7c40* a_object)
{
    if (a_object) {
        a_object->~Owner12f7c40();
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_object);
        }
    }
}
