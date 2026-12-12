// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1230e20, Obj1230e20::Function1230e20, Member0_1230e20, Member1_1230e20, Callee1231980, a_arg1, DataA1230e20, DataA1230e20::unk00, DataA1230e20::unk08, DataA1230e20::unk10, DataA1230e20::unk18, DataA1230e20::unk20, DataA1230e20::unk28, DataA1230e20::unk30, DataA1230e20::unk38, DataA1230e20::unk40, DataA1230e20::unk48, DataA1230e20::unk50, DataA1230e20::unk58, DataA1230e20::unk60, DataA1230e20::unk68, DataA1230e20::unk70, DataA1230e20::unk78, DataA1230e20::unk80, DataA1230e20::unk88, DataA1230e20::unk90, DataA1230e20::unk98, DataA1230e20::unk99, DataA1230e20::unk9A, DataA1230e20::unk9C, DataA1230e20::unkA0, DataA1230e20::unkA8, DataA1230e20::unkB0, DataA1230e20::unkB8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1230e20;

struct Member0_1230e20
{
};

struct Member1_1230e20
{
};

struct DataA1230e20
{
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
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    Member0_1230e20 unk98;  // 98
    std::uint8_t unk99;  // 99
    std::uint16_t unk9A;  // 9A
    std::uint32_t unk9C;  // 9C
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    Member1_1230e20 unkB8;  // B8
};

void Callee1231980(Obj1230e20*, Member0_1230e20*, Member1_1230e20*);  // callee at 0x1231980, declared only

// A partial view of the class that owns the function.
class Obj1230e20
{
public:
    void Function1230e20(DataA1230e20* a_arg1);
};
