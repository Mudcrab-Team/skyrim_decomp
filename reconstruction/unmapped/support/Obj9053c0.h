// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9053c0, Obj9053c0::Function9053c0, a_arg1, Obj9053c0::unk00, Member0_9053c0, Obj9053c0::unk08, Obj9053c0::unk09, Obj9053c0::unk0A, Obj9053c0::unk0C, Obj9053c0::unk10, Obj9053c0::unk18, Obj9053c0::unk20, Obj9053c0::unk28, Obj9053c0::unk30, Obj9053c0::unk38, Obj9053c0::unk40, Obj9053c0::unk48, Obj9053c0::unk50, Obj9053c0::unk58, Obj9053c0::unk60, Obj9053c0::unk68, Obj9053c0::unk70, Obj9053c0::unk78, Obj9053c0::unk80, DataA9053c0, DataA9053c0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA9053c0;

struct Member0_9053c0
{
};

struct DataA9053c0
{
    Member0_9053c0* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj9053c0
{
public:
    std::uint32_t Function9053c0(DataA9053c0* a_arg1);

    std::uint64_t unk00;  // 00
    Member0_9053c0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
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
    std::uint32_t unk80;  // 80
};
