// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj180d30, Obj180d30::Function180d30, value, a_arg1, Obj180d30::unk00, Obj180d30::unk08, Obj180d30::unk10, Obj180d30::unk11, Obj180d30::unk12, Obj180d30::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj180d30
{
public:
    std::uint8_t Function180d30(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
};
