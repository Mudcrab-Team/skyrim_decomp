// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj434bd0, Obj434bd0::Function434bd0, Member0_434bd0, Callee434ae0, Obj434bd0::unk00, Obj434bd0::unk08, Obj434bd0::unk10, Obj434bd0::unk18, Obj434bd0::unk20, Obj434bd0::unk28, Obj434bd0::unk30, Obj434bd0::unk38, Obj434bd0::unk40, Obj434bd0::unk48, Obj434bd0::unk50, Obj434bd0::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_434bd0
{
};

void Callee434ae0(Member0_434bd0*, std::uint8_t);  // callee at 0x434ae0, declared only

// A partial view of the class that owns the function.
class Obj434bd0
{
public:
    void Function434bd0();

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
    Member0_434bd0 unk58;  // 58
};
