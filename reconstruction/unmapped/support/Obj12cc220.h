// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12cc220, Obj12cc220::Function12cc220, a_arg1, a_arg2, Obj12cc220::unk00, Obj12cc220::unk04, Obj12cc220::unk08, Obj12cc220::unk10, Obj12cc220::unk18, Obj12cc220::unk20, Obj12cc220::unk24, Obj12cc220::unk28, Obj12cc220::unk30, Obj12cc220::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj12cc220
{
public:
    Obj12cc220& Function12cc220(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint8_t unk38;  // 38
};
