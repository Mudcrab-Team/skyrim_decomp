// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5ecff0, Obj5ecff0::Function5ecff0, Obj5ecff0::unk00, Obj5ecff0::unk08, Obj5ecff0::unk0C, Obj5ecff0::unk10, Obj5ecff0::unk18, Obj5ecff0::unk20, Obj5ecff0::unk28, Obj5ecff0::unk30, Obj5ecff0::unk38, Obj5ecff0::unk39: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj5ecff0
{
public:
    Obj5ecff0& Function5ecff0();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint8_t unk38;  // 38
    std::uint8_t unk39;  // 39
};
