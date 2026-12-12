// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj86d6e0, Obj86d6e0::Function86d6e0, Obj86d6e0::unk00, Obj86d6e0::unk08, Obj86d6e0::unk0C, Obj86d6e0::unk10, Obj86d6e0::unk18, Obj86d6e0::unk20, Obj86d6e0::unk28, Obj86d6e0::unk2C, Obj86d6e0::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj86d6e0
{
public:
    void Function86d6e0();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
};
