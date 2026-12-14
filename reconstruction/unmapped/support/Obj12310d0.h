// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12310d0, Obj12310d0::Function12310d0, a_arg1, a_arg2, Obj12310d0::unk00, Obj12310d0::unk08, Obj12310d0::unk10, Obj12310d0::unk18, Obj12310d0::unk20, Obj12310d0::unk28, Obj12310d0::unk30, Obj12310d0::unk38, Obj12310d0::unk40, Obj12310d0::unk48, Obj12310d0::unk50, Obj12310d0::unk58, Obj12310d0::unk60, Obj12310d0::unk68, Obj12310d0::unk70, Obj12310d0::unk78, Obj12310d0::unk80, Obj12310d0::unk88, Obj12310d0::unk90, Obj12310d0::unk98, Obj12310d0::unkA0, Obj12310d0::unkA4, Obj12310d0::unkA8, Obj12310d0::unkAC, Obj12310d0::unkB0, DataA12310d0, DataA12310d0::unk00, DataA12310d0::unk04, DataA12310d0::unk08, DataB12310d0, DataB12310d0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA12310d0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

struct DataB12310d0
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj12310d0
{
public:
    bool Function12310d0(DataA12310d0* a_arg1, DataB12310d0* a_arg2) const;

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
    std::uint32_t unkA0;  // A0
    std::uint32_t unkA4;  // A4
    std::uint32_t unkA8;  // A8
    std::uint32_t unkAC;  // AC
    std::uint32_t unkB0;  // B0
};
