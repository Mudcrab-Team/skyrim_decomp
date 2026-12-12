// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15466c0, Obj15466c0::Function15466c0, a_arg1, Obj15466c0::unk00, Obj15466c0::unk08, Obj15466c0::unk09, Obj15466c0::unk0A, Obj15466c0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj15466c0
{
public:
    Obj15466c0& Function15466c0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
};
