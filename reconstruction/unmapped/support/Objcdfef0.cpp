// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcdfef0 Objcdfef0::Functioncdfef0
// CI hash: 0xcdfef0 ?Functioncdfef0@Objcdfef0@@SAI_K@Z
// Adapted bodies: none.
#include "Objcdfef0.h"

// Returns the number of 8-byte units a size needs, less one.
std::uint32_t Objcdfef0::Functioncdfef0(std::uint64_t a_size)
{
    return static_cast<std::uint32_t>((a_size + 7) >> 3) - 1;
}
