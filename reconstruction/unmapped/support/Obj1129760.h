// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1129760, Obj1129760::Function1129760, Obj1129760::unk00, Obj1129760::unk08, Obj1129760::unk10, Obj1129760::unk18, Obj1129760::unk20, Obj1129760::unk28, Obj1129760::unk2C, Obj1129760::unk30, Obj1129760::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj1129760
{
public:
    std::uint32_t Function1129760() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
};
