// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcf1760, Objcf1760::Functioncf1760, a_arg1, Objcf1760::unk00, Objcf1760::unk08, Objcf1760::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objcf1760
{
public:
    bool Functioncf1760(std::uint8_t a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint8_t unk0C;  // 0C
};
