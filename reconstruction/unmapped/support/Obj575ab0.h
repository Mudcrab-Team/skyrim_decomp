// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj575ab0, Obj575ab0::Function575ab0, value, Obj575ab0::unk00, Obj575ab0::unk08, Obj575ab0::unk10, PtrA575ab0, PtrA575ab0::unk00, PtrA575ab0::unk08, PtrA575ab0::unk10, PtrA575ab0::unk18, PtrA575ab0::unk20, PtrA575ab0::unk28, PtrA575ab0::unk30, PtrA575ab0::unk38, PtrA575ab0::unk40, PtrA575ab0::unk48, PtrA575ab0::unk50, PtrA575ab0::unk58, PtrA575ab0::unk60, PtrA575ab0::unk68, PtrA575ab0::unk70, PtrA575ab0::unk78, PtrA575ab0::unk80, PtrA575ab0::unk88, PtrA575ab0::unk90, PtrA575ab0::unk98, PtrA575ab0::unkA0, PtrA575ab0::unkA8, PtrA575ab0::unkB0, PtrA575ab0::unkB8, PtrA575ab0::unkC0, PtrA575ab0::unkC8, PtrA575ab0::unkD0, PtrA575ab0::unkD8, PtrA575ab0::unkE0, PtrA575ab0::unkE8, PtrA575ab0::unkF0, PtrA575ab0::unkF8, PtrA575ab0::unk100, PtrA575ab0::unk108, PtrA575ab0::unk110, PtrA575ab0::unk118, PtrA575ab0::unk120, PtrA575ab0::unk128, PtrA575ab0::unk130, PtrA575ab0::unk138, PtrA575ab0::unk140, PtrA575ab0::unk148, PtrA575ab0::unk150, PtrA575ab0::unk158, PtrA575ab0::unk15C, PtrA575ab0::unk160, PtrA575ab0::unk168, PtrA575ab0::unk170, PtrA575ab0::unk178, PtrA575ab0::unk180, PtrA575ab0::unk188, PtrA575ab0::unk190, PtrA575ab0::unk198, PtrA575ab0::unk1A0, PtrA575ab0::unk1A8, PtrA575ab0::unk1B0, PtrA575ab0::unk1B8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA575ab0;

struct PtrA575ab0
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
    std::uint32_t unk158;  // 158
    std::uint32_t unk15C;  // 15C
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
};

// A partial view of the class that owns the function.
class Obj575ab0
{
public:
    PtrA575ab0* Function575ab0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA575ab0* unk10;  // 10
};
