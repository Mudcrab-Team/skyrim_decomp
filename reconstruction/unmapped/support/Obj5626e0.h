// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5626e0, Obj5626e0::Function5626e0, Callee86de50, Obj5626e0::unk00, Obj5626e0::unk08, Obj5626e0::unk10, Obj5626e0::unk18, Obj5626e0::unk20, Obj5626e0::unk28, Obj5626e0::unk30, Obj5626e0::unk38, Obj5626e0::unk40, Obj5626e0::unk42: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee86de50(void*);  // callee at 0x86de50, declared only

// A partial view of the class that owns the function.
class Obj5626e0
{
public:
    void Function5626e0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint16_t unk40;  // 40
    std::uint8_t unk42;  // 42
};
