// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj87a210, Obj87a210::Function87a210, Callee877320, a_arg1, DataA87a210, DataA87a210::unk00, DataA87a210::unk08, DataA87a210::unk10, DataA87a210::unk18, DataA87a210::unk20, DataA87a210::unk28, DataA87a210::unk30, DataA87a210::unk38, DataA87a210::unk40, DataA87a210::unk48, DataA87a210::unk50, DataA87a210::unk58, DataA87a210::unk60, DataA87a210::unk68, DataA87a210::unk70, DataA87a210::unk78, DataA87a210::unk80, DataA87a210::unk88, DataA87a210::unk90, DataA87a210::unk98, DataA87a210::unkA0, DataA87a210::unkA8, DataA87a210::unkB0, DataA87a210::unkB8, DataA87a210::unkC0, DataA87a210::unkC8, DataA87a210::unkD0, DataA87a210::unkD8, DataA87a210::unkE0, DataA87a210::unkE8, DataA87a210::unkF0, DataA87a210::unkF8, DataA87a210::unk100, DataA87a210::unk108, DataA87a210::unk110, DataA87a210::unk118, DataA87a210::unk120: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA87a210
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
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint32_t unk120;  // 120
};

void Callee877320(std::uint64_t);  // callee at 0x877320, declared only

// A partial view of the class that owns the function.
class Obj87a210
{
public:
    void Function87a210(DataA87a210* a_arg1);
};
