// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6d25b0, Obj6d25b0::Function6d25b0, Obj6d25b0::unk00, Obj6d25b0::unk08, Obj6d25b0::unk09, Obj6d25b0::unk0A, Obj6d25b0::unk0C, Obj6d25b0::unk10, Obj6d25b0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj6d25b0
{
public:
    void Function6d25b0();

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
