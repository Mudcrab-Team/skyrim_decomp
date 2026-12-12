// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15b9a10, Obj15b9a10::Function15b9a10, g_unk15b9a10_0, Obj15b9a10::unk00, Obj15b9a10::unk08, Obj15b9a10::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern void (*g_unk15b9a10_0)(void*, std::uint32_t);

// A partial view of the class that owns the function.
class Obj15b9a10
{
public:
    void Function15b9a10();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
