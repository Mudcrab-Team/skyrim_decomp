// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj737630, Obj737630::Function737630, Callee639b00, a_arg1, Obj737630::unk00, Obj737630::unk08, Obj737630::unk10, Obj737630::unk18, Obj737630::unk20, Obj737630::unk28, Obj737630::unk30, Obj737630::unk38, Obj737630::unk40, Obj737630::unk48, Obj737630::unk50, Obj737630::unk58, Obj737630::unk60, Obj737630::unk68, Obj737630::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee639b00(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b00, declared only

// A partial view of the class that owns the function.
class Obj737630
{
public:
    void Function737630(std::uint64_t a_arg1);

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
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    void* unk70;  // 70
};
