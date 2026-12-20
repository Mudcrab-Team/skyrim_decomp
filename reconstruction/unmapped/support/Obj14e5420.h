// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14e5420, Obj14e5420::Function14e5420, Obj14e5420::unk00, Obj14e5420::unk08, Obj14e5420::unk10, Obj14e5420::unk18, Obj14e5420::unk20, Obj14e5420::unk28, Obj14e5420::unk30, Obj14e5420::unk38, Obj14e5420::unk40, Obj14e5420::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj14e5420
{
public:
    bool Function14e5420() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint32_t unk48;  // 48
};
