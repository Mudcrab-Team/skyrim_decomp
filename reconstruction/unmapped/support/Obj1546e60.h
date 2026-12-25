// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1546e60, Obj1546e60::Function1546e60, a_arg1, Obj1546e60::unk00, Obj1546e60::unk08, Obj1546e60::unk09, Obj1546e60::unk0A, Obj1546e60::unk0C, Obj1546e60::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj1546e60
{
public:
    Obj1546e60& Function1546e60(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
