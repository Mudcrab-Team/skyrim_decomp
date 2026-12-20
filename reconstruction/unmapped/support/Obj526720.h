// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj526720, Obj526720::Function526720, value, a_arg1, Obj526720::unk00, Obj526720::unk08, Obj526720::unk10, PtrA526720, PtrA526720::unk00, PtrA526720::unk08, PtrA526720::unk10, PtrA526720::unk18, PtrA526720::unk20, PtrA526720::unk28, PtrA526720::unk30, PtrA526720::unk38, PtrA526720::unk40, PtrA526720::unk48, PtrA526720::unk50, PtrA526720::unk58, PtrA526720::unk60, PtrA526720::unk68, PtrA526720::unk70, PtrA526720::unk78, PtrA526720::unk80, PtrA526720::unk88, PtrA526720::unk90, PtrA526720::unk98, PtrA526720::unkA0, PtrA526720::unkA8, PtrA526720::unkB0, PtrA526720::unkB8, PtrA526720::unkC0, PtrA526720::unkC8, PtrA526720::unkD0, PtrA526720::unkD8, PtrA526720::unkE0, PtrA526720::unkE8, PtrA526720::unkF0, PtrA526720::unkF8, PtrA526720::unk100, PtrA526720::unk108, PtrA526720::unk110, PtrA526720::unk118, PtrA526720::unk120, PtrA526720::unk128, PtrA526720::unk130, PtrA526720::unk138, PtrA526720::unk140, PtrA526720::unk148, PtrA526720::unk150, PtrA526720::unk158, PtrA526720::unk160, PtrA526720::unk168: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA526720;

struct PtrA526720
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
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
};

// A partial view of the class that owns the function.
class Obj526720
{
public:
    PtrA526720* Function526720(std::uint64_t a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA526720* unk10;  // 10
};
