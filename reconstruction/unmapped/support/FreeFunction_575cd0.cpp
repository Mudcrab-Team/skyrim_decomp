// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x575cd0 Clear_575cd0
// CI hash: 0x575cd0 ?Clear_575cd0@@YAXPEAUArray575cd0@@_N@Z
#include "FreeFunction_575cd0.h"

void Clear_575cd0(Array575cd0* array, bool release)
{
    auto* data = array->data;
    if (data) {
        const unsigned count = array->size;
        for (unsigned i = 0; i < count; ++i) {
            data[i].~shared_ptr();
        }
        if (release) {
            Release_ce0ed0(array);
        }
        array->size = 0;
    }
}
