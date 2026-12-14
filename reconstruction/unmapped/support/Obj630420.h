// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj630420, Obj630420::Function630420, g_unk630420_0, Obj630420::unk00, Obj630420::unk08, Obj630420::unk10, Obj630420::unk18, Obj630420::unk20, Obj630420::unk28, Obj630420::unk30, Obj630420::unk38, Obj630420::unk40, Obj630420::unk48, Obj630420::unk50, Obj630420::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern void (*g_unk630420_0)(void*);

// A partial view of the class that owns the function.
class Obj630420
{
public:
    void Function630420();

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
    std::uint64_t unk50;  // 50
    void* unk58;  // 58
};
