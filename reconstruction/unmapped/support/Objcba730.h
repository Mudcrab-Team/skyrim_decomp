// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcba730, Objcba730::Functioncba730, Objcba730::unk00, Objcba730::unk08, Objcba730::unk10, Objcba730::unk18, Objcba730::unk1C, Objcba730::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objcba730
{
public:
    std::uint32_t Functioncba730();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::int32_t unk20;  // 20
};
