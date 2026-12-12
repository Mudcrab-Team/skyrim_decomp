// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj399b60, Obj399b60::Function399b60, a_arg1, a_arg2, Obj399b60::unk00, Obj399b60::unk08, Obj399b60::unk10, Obj399b60::unk18, Obj399b60::unk20, Obj399b60::unk28, Obj399b60::unk30, Obj399b60::unk38, Obj399b60::unk3A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj399b60
{
public:
    void Function399b60(std::uint16_t a_arg1, std::uint8_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint16_t unk38;  // 38
    std::uint8_t unk3A;  // 3A
};
