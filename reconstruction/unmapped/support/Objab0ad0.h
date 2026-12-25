// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab0ad0, Objab0ad0::Functionab0ad0, Objab0ad0::unk00, Objab0ad0::unk08, Objab0ad0::unk10, Objab0ad0::unk18, Objab0ad0::unk19: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objab0ad0
{
public:
    std::uint32_t Functionab0ad0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
    std::uint8_t unk19;  // 19
};
