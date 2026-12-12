// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11b2460, Obj11b2460::Function11b2460, Obj11b2460::unk00, Obj11b2460::unk08, Obj11b2460::unk10, Obj11b2460::unk18, Obj11b2460::unk20, Obj11b2460::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj11b2460
{
public:
    std::uint32_t Function11b2460();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint8_t unk28;  // 28
};
