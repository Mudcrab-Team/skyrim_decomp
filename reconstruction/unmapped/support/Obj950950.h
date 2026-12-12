// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj950950, Obj950950::Function950950, a_arg1, Obj950950::unk00, Member0_950950, Obj950950::unk08, Obj950950::unk09, Obj950950::unk0A, Obj950950::unk0C, Obj950950::unk10, Obj950950::unk18, Obj950950::unk20, Obj950950::unk28, Obj950950::unk30, Obj950950::unk38, Obj950950::unk40, Obj950950::unk48, Obj950950::unk50, Obj950950::unk58, Obj950950::unk60, Obj950950::unk68, Obj950950::unk70, Obj950950::unk78, Obj950950::unk80, Obj950950::unk88, Obj950950::unk90, Obj950950::unk98, Obj950950::unkA0, Obj950950::unkA8, Obj950950::unkB0, DataA950950, DataA950950::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA950950;

struct Member0_950950
{
};

struct DataA950950
{
    Member0_950950* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj950950
{
public:
    std::uint32_t Function950950(DataA950950* a_arg1);

    std::uint64_t unk00;  // 00
    Member0_950950 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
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
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint32_t unkB0;  // B0
};
