// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionbaf1b0.
// handle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// LumHandle_baf1b0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// value00, value08, value10, unk04, unk0C, Functionbaf1b0: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>
#include <cstring>

// What the code uses of LumHandle: value00, value08 and value10; the unknown members only keep the places.
struct LumHandle_baf1b0
{
    std::uint32_t value00;  // 00
    std::uint32_t unk04;    // 04
    std::uint32_t value08;  // 08
    std::uint32_t unk0C;    // 0C
    std::uint64_t value10;  // 10
};

// Sets value00 and value10 of the handle to 0, sets every bit of value08 and returns the handle.
LumHandle_baf1b0* Functionbaf1b0(LumHandle_baf1b0* handle);
