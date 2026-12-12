// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj611f00, Obj611f00::Function611f00, g_unk611f00_0, Obj611f00::unk00, Obj611f00::unk08, Obj611f00::unk10, Obj611f00::unk18, Obj611f00::unk20, Obj611f00::unk28, Obj611f00::unk30, Obj611f00::unk38, Obj611f00::unk40, Obj611f00::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint8_t g_unk611f00_0;

// A partial view of the class that owns the function.
class Obj611f00
{
public:
    void Function611f00();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint8_t unk48;  // 48
};
