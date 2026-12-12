// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcfac30, Objcfac30::Functioncfac30, a_arg1, a_arg2, a_arg3, Objcfac30::unk00, Objcfac30::unk02, Objcfac30::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objcfac30
{
public:
    Objcfac30& Functioncfac30(std::uint16_t a_arg1, std::uint16_t a_arg2, std::uint16_t a_arg3);

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint16_t unk04;  // 04
};
