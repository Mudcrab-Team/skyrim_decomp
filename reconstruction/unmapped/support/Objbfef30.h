// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfef30, Objbfef30::Functionbfef30, a_arg1, Member0_bfef30, Objbfef30::unk00, Member1_bfef30, Objbfef30::unk08, Member2_bfef30, Objbfef30::unk10, Member3_bfef30, Objbfef30::unk18, DataAbfef30, DataAbfef30::unk00, DataAbfef30::unk08, DataAbfef30::unk10, DataAbfef30::unk11, DataAbfef30::unk12, DataAbfef30::unk14, DataAbfef30::unk18, DataAbfef30::unk20, DataAbfef30::unk28, DataAbfef30::unk30, DataAbfef30::unk38, DataAbfef30::unk39, DataAbfef30::unk3A, DataAbfef30::unk3C, DataAbfef30::unk40, DataAbfef30::unk48, DataAbfef30::unk49, DataAbfef30::unk4A, DataAbfef30::unk4C, DataAbfef30::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAbfef30;

struct Member0_bfef30
{
};

struct Member1_bfef30
{
};

struct Member2_bfef30
{
};

struct Member3_bfef30
{
};

struct DataAbfef30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member3_bfef30 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_bfef30 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    Member1_bfef30 unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint16_t unk4A;  // 4A
    std::uint32_t unk4C;  // 4C
    Member2_bfef30 unk50;  // 50
};

// A partial view of the class that owns the function.
class Objbfef30
{
public:
    Objbfef30& Functionbfef30(DataAbfef30* a_arg1);

    Member0_bfef30* unk00;  // 00
    Member1_bfef30* unk08;  // 08
    Member2_bfef30* unk10;  // 10
    Member3_bfef30* unk18;  // 18
};
