// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14acc80, Obj14acc80::Function14acc80, Obj14acc80::unk00, Obj14acc80::unk08, Obj14acc80::unk10, Obj14acc80::unk18, Obj14acc80::unk20, Obj14acc80::unk28, Obj14acc80::unk30, Obj14acc80::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj14acc80
{
public:
    std::uint32_t Function14acc80() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint16_t unk38;  // 38
};
