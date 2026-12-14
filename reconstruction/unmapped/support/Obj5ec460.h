// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5ec460, Obj5ec460::Function5ec460, Obj5ec460::unk00, Obj5ec460::unk04, Obj5ec460::unk08, Obj5ec460::unk10, Obj5ec460::unk18, Obj5ec460::unk20, Obj5ec460::unk28, Obj5ec460::unk30, Obj5ec460::unk38, Obj5ec460::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj5ec460
{
public:
    Obj5ec460& Function5ec460();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
