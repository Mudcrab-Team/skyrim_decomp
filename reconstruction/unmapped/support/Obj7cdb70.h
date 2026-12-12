// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7cdb70, Obj7cdb70::Function7cdb70, a_arg1, DataA7cdb70, DataA7cdb70::unk00, DataA7cdb70::unk08, DataA7cdb70::unk10, DataA7cdb70::unk18, DataA7cdb70::unk20, DataA7cdb70::unk28, DataA7cdb70::unk30, DataA7cdb70::unk38, DataA7cdb70::unk40, DataA7cdb70::unk48, DataA7cdb70::unk50, DataA7cdb70::unk58, DataA7cdb70::unk60, DataA7cdb70::unk68, DataA7cdb70::unk70, DataA7cdb70::unk78, DataA7cdb70::unk80, DataA7cdb70::unk88, DataA7cdb70::unk90, DataA7cdb70::unk98, DataA7cdb70::unkA0, DataA7cdb70::unkA8, DataA7cdb70::unkB0, DataA7cdb70::unkB8, DataA7cdb70::unkC0, DataA7cdb70::unkC8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA7cdb70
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
};

// A partial view of the class that owns the function.
class Obj7cdb70
{
public:
    bool Function7cdb70(DataA7cdb70* a_arg1) const;
};
