// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj94cd50, Obj94cd50::Function94cd50, a_arg1, Obj94cd50::unk00, Member0_94cd50, Obj94cd50::unk08, Obj94cd50::unk09, Obj94cd50::unk0A, Obj94cd50::unk0C, Obj94cd50::unk10, Obj94cd50::unk18, Obj94cd50::unk20, Obj94cd50::unk28, Obj94cd50::unk30, Obj94cd50::unk38, Obj94cd50::unk40, Obj94cd50::unk48, Obj94cd50::unk50, Obj94cd50::unk58, Obj94cd50::unk60, Obj94cd50::unk68, DataA94cd50, DataA94cd50::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA94cd50;

struct Member0_94cd50
{
};

struct DataA94cd50
{
    Member0_94cd50* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj94cd50
{
public:
    std::uint32_t Function94cd50(DataA94cd50* a_arg1);

    std::uint64_t unk00;  // 00
    Member0_94cd50 unk08;  // 08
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
    std::uint32_t unk68;  // 68
};
