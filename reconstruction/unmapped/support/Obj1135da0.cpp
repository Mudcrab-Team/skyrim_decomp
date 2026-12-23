// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1135da0 Obj1135da0::Function1135da0
// CI hash: 0x1135da0 ?Function1135da0@Obj1135da0@@QEBAGH@Z
// 0x1135dc0 Obj1135da0::Function1135dc0
// CI hash: 0x1135dc0 ?Function1135dc0@Obj1135da0@@QEBAGH@Z
// Adapted bodies: none.
#include "Obj1135da0.h"

// Returns one entry of the first array.
std::uint16_t Obj1135da0::Function1135da0(std::int32_t a_index) const
{
    return unk10[a_index];
}

// Returns one entry of the second array.
std::uint16_t Obj1135da0::Function1135dc0(std::int32_t a_index) const
{
    return unk20[a_index];
}
