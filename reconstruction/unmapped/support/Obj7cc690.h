// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7cc690, Obj7cc690::Function7cc690, a_arg1, DataA7cc690, DataA7cc690::unk00, DataA7cc690::unk08, DataA7cc690::unk10, DataA7cc690::unk18, DataA7cc690::unk20, DataA7cc690::unk28, DataA7cc690::unk30, DataA7cc690::unk38, DataA7cc690::unk40, DataA7cc690::unk48, DataA7cc690::unk50, DataA7cc690::unk58, DataA7cc690::unk60, DataA7cc690::unk68, DataA7cc690::unk70, DataA7cc690::unk78, DataA7cc690::unk80, DataA7cc690::unk88, DataA7cc690::unk90, DataA7cc690::unk98, DataA7cc690::unkA0, DataA7cc690::unkA8, DataA7cc690::unkB0, DataA7cc690::unkB8, DataA7cc690::unkC0, DataA7cc690::unkC8, DataA7cc690::unkCC: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA7cc690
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
    std::uint32_t unkC8;  // C8
    std::uint32_t unkCC;  // CC
};

// A partial view of the class that owns the function.
class Obj7cc690
{
public:
    bool Function7cc690(DataA7cc690* a_arg1) const;
};
