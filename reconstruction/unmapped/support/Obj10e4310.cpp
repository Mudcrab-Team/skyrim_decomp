// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10e4310 Obj10e4310::Function10e4310
// CI hash: 0x10e4310 ?Function10e4310@Obj10e4310@@SA_K_K@Z
// 0x10e4320 Obj10e4310::Function10e4320
// CI hash: 0x10e4320 ?Function10e4320@Obj10e4310@@SA_K_K@Z
// Adapted bodies: none.
#include "Obj10e4310.h"

// Returns how many 16-byte units a size needs.
std::uint64_t Obj10e4310::Function10e4310(std::uint64_t a_size)
{
    return (a_size + 0xF) >> 4;
}

// Returns which kilobyte the last byte of a size falls in.
std::uint64_t Obj10e4310::Function10e4320(std::uint64_t a_size)
{
    return (a_size - 1) >> 10;
}
