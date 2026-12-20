// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfc27d0, Objfc27d0::Functionfc27d0, g_unkfc27d0_0, Objfc27d0::unk00, Objfc27d0::unk08, Objfc27d0::unk10, Objfc27d0::unk18, Objfc27d0::unk20, Objfc27d0::unk28, Objfc27d0::unk30, Objfc27d0::unk38, Objfc27d0::unk40, Objfc27d0::unk48, Objfc27d0::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern void (*g_unkfc27d0_0)(void*, std::uint32_t);

// A partial view of the class that owns the function.
class Objfc27d0
{
public:
    void Functionfc27d0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    void* unk50;  // 50
};
