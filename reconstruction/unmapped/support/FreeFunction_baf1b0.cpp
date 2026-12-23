// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionbaf1b0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbaf1b0 Functionbaf1b0
// CI hash: 0xbaf1b0 ?Functionbaf1b0@@YAPEAULumHandle_baf1b0@@PEAU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_d_o2.cpp:915
// Adapted bodies: Functionbaf1b0, from src/f4staging/f4blk_141710000_d_o2.cpp (0x14171d6d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_baf1b0.h"

// Sets value00 and value10 of the handle to 0, sets every bit of value08 and returns the handle.
LumHandle_baf1b0* Functionbaf1b0(LumHandle_baf1b0* handle)
{
    std::memset(&handle->value00, 0, sizeof(handle->value00));
    handle->value10 = 0;
    handle->value08 = 0xffffffff;
    return handle;
}
