// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj108d760, Obj108d760::Function108d760, Callee108d610, Obj108d760::unk00, Obj108d760::unk08, Obj108d760::unk10, Obj108d760::unk18, Obj108d760::unk20, Obj108d760::unk28, Obj108d760::unk30, Obj108d760::unk38, Obj108d760::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee108d610();  // callee at 0x108d610, declared only

// A partial view of the class that owns the function.
class Obj108d760
{
public:
    void Function108d760();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::int32_t unk40;  // 40
};
