// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121f030, Obj121f030::Function121f030, a_arg1, Obj121f030::unk00, Obj121f030::unk08, Obj121f030::unk10, Obj121f030::unk18, Obj121f030::unk20, Obj121f030::unk28, Obj121f030::unk2C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj121f030
{
public:
    bool Function121f030(std::uint32_t a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
};
