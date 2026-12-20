// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj40b4e0, Obj40b4e0::Function40b4e0, Obj40b4e0::unk00, Obj40b4e0::unk08, Obj40b4e0::unk0C, Obj40b4e0::unk10, Obj40b4e0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj40b4e0
{
public:
    void Function40b4e0();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
