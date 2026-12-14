// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj129b3a0, Obj129b3a0::Function129b3a0, Callee129a4c0, Obj129b3a0::unk00, Obj129b3a0::unk08, Obj129b3a0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee129a4c0(void*, std::uint32_t);  // callee at 0x129a4c0, declared only

// A partial view of the class that owns the function.
class Obj129b3a0
{
public:
    void Function129b3a0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
