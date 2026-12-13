// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14a9a70, Obj14a9a70::Function14a9a70, Obj14a9a70::unk00, Obj14a9a70::unk08, Obj14a9a70::unk10, Obj14a9a70::unk18, Obj14a9a70::unk20, Obj14a9a70::unk28, Obj14a9a70::unk30, Obj14a9a70::unk38, Obj14a9a70::unk3A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj14a9a70
{
public:
    std::uint32_t Function14a9a70() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint16_t unk38;  // 38
    std::uint16_t unk3A;  // 3A
};
