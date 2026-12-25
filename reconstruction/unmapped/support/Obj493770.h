// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj493770, Obj493770::Obj493770, g_unk493770_0, Obj493770::unk08, Obj493770::unk10, Obj493770::unk18, Obj493770::unk20, Obj493770::unk28, Obj493770::unk2C, Obj493770::unk30, Obj493770::unk38, Obj493770::unk3A, Obj493770::unk3C, Obj493770::~Obj493770: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t g_unk493770_0;

// A partial view of the class that owns the constructor.
class Obj493770
{
public:
    Obj493770();
    virtual ~Obj493770();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint16_t unk38;  // 38
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
};
