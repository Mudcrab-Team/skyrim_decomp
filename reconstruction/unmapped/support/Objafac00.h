// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objafac00, Objafac00::Functionafac00, Objafac00::unk00, Objafac00::unk08, Objafac00::unk10, Objafac00::unk18, Objafac00::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objafac00
{
public:
    void Functionafac00();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
};
