// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj317000, Obj317000::Function317000, Obj317000::unk00, Obj317000::unk08, Obj317000::unk10, Obj317000::unk18, Obj317000::unk20, Obj317000::unk28, Obj317000::unk30, Obj317000::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj317000
{
public:
    std::uint8_t Function317000() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint8_t unk38;  // 38
};
