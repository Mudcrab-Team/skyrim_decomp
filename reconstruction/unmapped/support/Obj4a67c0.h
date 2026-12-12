// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a67c0, Obj4a67c0::Function4a67c0, Obj4a67c0::unk00, Obj4a67c0::unk08, Obj4a67c0::unk10, Obj4a67c0::unk18, Obj4a67c0::unk20, Obj4a67c0::unk28, Obj4a67c0::unk29, Obj4a67c0::unk2A, Obj4a67c0::unk2C, Obj4a67c0::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj4a67c0
{
public:
    std::uint32_t Function4a67c0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint8_t unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
};
