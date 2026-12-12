// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9053d0, Obj9053d0::Function9053d0, a_arg1, Obj9053d0::unk00, Member0_9053d0, Obj9053d0::unk08, Obj9053d0::unk09, Obj9053d0::unk0A, Obj9053d0::unk0C, Obj9053d0::unk10, Obj9053d0::unk18, Obj9053d0::unk20, DataA9053d0, DataA9053d0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA9053d0;

struct Member0_9053d0
{
};

struct DataA9053d0
{
    Member0_9053d0* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj9053d0
{
public:
    std::uint32_t Function9053d0(DataA9053d0* a_arg1);

    std::uint64_t unk00;  // 00
    Member0_9053d0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
