// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1a4c60 Obj1a4c60::Function1a4c60
// CI hash: 0x1a4c60 ?Function1a4c60@Obj1a4c60@@SAHH@Z
// Adapted bodies: none.
#include "Obj1a4c60.h"

// Returns the next index of three and starts again after the last one.
std::int32_t Obj1a4c60::Function1a4c60(std::int32_t a_index)
{
    ++a_index;
    return a_index < 3 ? a_index : 0;
}
