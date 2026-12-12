// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb40c30, Objb40c30::Functionb40c30, Objb40c30::unk00, Objb40c30::unk08, Objb40c30::unk10, Objb40c30::unk18, Objb40c30::unk1C, Objb40c30::unk20, Objb40c30::unk22: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objb40c30
{
public:
    std::uint32_t Functionb40c30() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint16_t unk20;  // 20
    std::uint16_t unk22;  // 22
};
