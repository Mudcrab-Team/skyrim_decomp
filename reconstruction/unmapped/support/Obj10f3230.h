// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f3230, Obj10f3230::Function10f3230, Obj10f3230::unk00, Obj10f3230::unk08, Obj10f3230::unk10, PtrA10f3230, PtrA10f3230::unk00, PtrA10f3230::unk08, PtrA10f3230::unk10, PtrA10f3230::unk18, PtrA10f3230::unk20, PtrA10f3230::unk28, PtrA10f3230::unk30, PtrA10f3230::unk38, PtrA10f3230::unk40, PtrA10f3230::unk48, PtrA10f3230::unk50, PtrA10f3230::unk58, PtrA10f3230::unk60, PtrA10f3230::unk68, PtrA10f3230::unk70, PtrA10f3230::unk78, PtrA10f3230::unk80, PtrA10f3230::unk88, PtrA10f3230::unk90, PtrA10f3230::unk98, PtrA10f3230::unkA0, PtrA10f3230::unkA8, PtrA10f3230::unkB0, PtrA10f3230::unkB8, PtrA10f3230::unkC0, PtrA10f3230::unkC8, PtrA10f3230::unkD0, PtrA10f3230::unkD8, PtrA10f3230::unkE0, PtrA10f3230::unkE8, PtrA10f3230::unkF0, PtrA10f3230::unkF8, PtrA10f3230::unk100, PtrA10f3230::unk108, PtrA10f3230::unk110, PtrA10f3230::unk118, PtrA10f3230::unk120, PtrA10f3230::unk128, PtrA10f3230::unk130, PtrA10f3230::unk138, PtrA10f3230::unk140, PtrA10f3230::unk148, PtrA10f3230::unk150, PtrA10f3230::unk158, PtrA10f3230::unk160, PtrA10f3230::unk168, PtrA10f3230::unk170, PtrA10f3230::unk178, PtrA10f3230::unk180, PtrA10f3230::unk188, PtrA10f3230::unk190, PtrA10f3230::unk198, PtrA10f3230::unk1A0, PtrA10f3230::unk1A8, PtrA10f3230::unk1B0, PtrA10f3230::unk1B8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA10f3230;

struct PtrA10f3230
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
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint32_t unk1B8;  // 1B8
};

// A partial view of the class that owns the function.
class Obj10f3230
{
public:
    std::uint32_t Function10f3230() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA10f3230* unk10;  // 10
};
