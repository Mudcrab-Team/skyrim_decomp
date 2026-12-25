// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcefb80, Objcefb80::Functioncefb80, value, a_arg1, a_arg2, Objcefb80::unk00, Objcefb80::unk08, Objcefb80::unk10, Objcefb80::unk18, Objcefb80::unk20, Objcefb80::unk28, Objcefb80::unk30, Objcefb80::unk38, Objcefb80::unk40, Objcefb80::unk48, Objcefb80::unk50, Objcefb80::unk58, Objcefb80::unk60, Objcefb80::unk68, Objcefb80::unk70, Objcefb80::unk78, Objcefb80::unk80, Objcefb80::unk88, Objcefb80::unk90, Objcefb80::unk98, Objcefb80::unkA0, Objcefb80::unkA8, Objcefb80::unkB0, Objcefb80::unkB8, Objcefb80::unkC0, Objcefb80::unkC8, Objcefb80::unkD0, Objcefb80::unkD8, Objcefb80::unkE0, Objcefb80::unkE8, Objcefb80::unkF0, Objcefb80::unkF8, Objcefb80::unk100, Objcefb80::unk108, Objcefb80::unk110, Objcefb80::unk118, Objcefb80::unk120, Objcefb80::unk124, DataAcefb80, DataAcefb80::unk00, DataBcefb80, DataBcefb80::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAcefb80
{
    std::uint32_t unk00;  // 00
};

struct DataBcefb80
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objcefb80
{
public:
    std::uint32_t Functioncefb80(DataAcefb80* a_arg1, DataBcefb80* a_arg2) const;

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
    std::uint32_t unk124;  // 124
};
