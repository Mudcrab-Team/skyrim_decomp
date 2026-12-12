// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb05170, Objb05170::Functionb05170, value, a_arg1, Objb05170::unk00, Objb05170::unk08, Objb05170::unk10, Objb05170::unk18, Objb05170::unk20, Objb05170::unk28, Objb05170::unk30, Objb05170::unk38, Objb05170::unk40, Objb05170::unk48, Objb05170::unk50, Objb05170::unk58, Objb05170::unk60, Objb05170::unk68, Objb05170::unk70, Objb05170::unk78, Objb05170::unk80, Objb05170::unk88, Objb05170::unk90, Objb05170::unk98, Objb05170::unkA0, Objb05170::unkA8, Objb05170::unkB0, Objb05170::unkB8, Objb05170::unkC0, Objb05170::unkC8, Objb05170::unkD0, Objb05170::unkD4, Objb05170::unkD8, Objb05170::unkDC, Objb05170::unkE0, Objb05170::unkE4, DataAb05170, DataAb05170::unk00, DataAb05170::unk08, DataAb05170::unk10, DataAb05170::unk14, DataAb05170::unk18, DataAb05170::unk1C, DataAb05170::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb05170
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint8_t unk20;  // 20
};

// A partial view of the class that owns the function.
class Objb05170
{
public:
    std::uint32_t Functionb05170(DataAb05170* a_arg1) const;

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
    std::uint32_t unkD0;  // D0
    std::uint32_t unkD4;  // D4
    std::uint32_t unkD8;  // D8
    std::uint32_t unkDC;  // DC
    std::uint32_t unkE0;  // E0
    std::uint8_t unkE4;  // E4
};
