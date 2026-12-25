// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj387490, Obj387490::Function387490, Obj387490::unk00, Obj387490::unk04, Obj387490::unk08, Obj387490::unk10, Obj387490::unk11, Obj387490::unk12, Obj387490::unk14, Obj387490::unk18, Obj387490::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj387490
{
public:
    Obj387490& Function387490();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
