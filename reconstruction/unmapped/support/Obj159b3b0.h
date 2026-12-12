// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159b3b0, Obj159b3b0::Function159b3b0, a_arg1, a_arg2, a_arg3, Obj159b3b0::unk00, Obj159b3b0::unk08, Obj159b3b0::unk0C, Obj159b3b0::unk0E, Obj159b3b0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj159b3b0
{
public:
    Obj159b3b0& Function159b3b0(std::uint16_t a_arg1, std::uint16_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint16_t unk0C;  // 0C
    std::uint16_t unk0E;  // 0E
    std::uint8_t unk10;  // 10
};
