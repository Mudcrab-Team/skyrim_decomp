// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1600750, Obj1600750::Function1600750, value, a_arg1, Obj1600750::unk00, Obj1600750::unk08, Obj1600750::unk10, Obj1600750::unk18, Obj1600750::unk20, Obj1600750::unk28, Obj1600750::unk30, Obj1600750::unk38, Obj1600750::unk40, Obj1600750::unk48, Obj1600750::unk50, Obj1600750::unk58, Obj1600750::unk60, Obj1600750::unk68, Obj1600750::unk70, Obj1600750::unk78, Obj1600750::unk80, Obj1600750::unk88, Obj1600750::unk90, Obj1600750::unk98, Obj1600750::unkA0, PtrA1600750, PtrA1600750::unk00, PtrA1600750::unk08, PtrA1600750::unk10, PtrA1600750::unk18, PtrA1600750::unk20, PtrA1600750::unk28, PtrA1600750::unk30, PtrA1600750::unk38, PtrA1600750::unk40, PtrA1600750::unk48, PtrA1600750::unk50, PtrA1600750::unk58, PtrA1600750::unk60, PtrA1600750::unk68, PtrA1600750::unk70, PtrA1600750::unk78, PtrA1600750::unk80, PtrA1600750::unk88, PtrA1600750::unk90, PtrA1600750::unk98, PtrA1600750::unkA0, PtrA1600750::unkA8, PtrA1600750::unkB0, PtrA1600750::unkB8, PtrA1600750::unkC0, PtrA1600750::unkC8, PtrA1600750::unkD0, PtrA1600750::unkD8, PtrA1600750::unkE0, PtrA1600750::unkE1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1600750;

struct PtrA1600750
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
    std::uint8_t unkE0;  // E0
    std::uint8_t unkE1;  // E1
};

// A partial view of the class that owns the function.
class Obj1600750
{
public:
    PtrA1600750* Function1600750(std::uint8_t a_arg1) const;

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
    PtrA1600750* unkA0;  // A0
};
