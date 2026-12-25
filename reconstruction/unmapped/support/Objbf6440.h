// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbf6440, Objbf6440::Functionbf6440, Objbf6440::unk00, Objbf6440::unk08, Objbf6440::unk10, Objbf6440::unk18, Objbf6440::unk20, Objbf6440::unk28, Objbf6440::unk30, Objbf6440::unk38, Objbf6440::unk40, Objbf6440::unk48, Objbf6440::unk50, Objbf6440::unk58, Objbf6440::unk60, Objbf6440::unk68, Objbf6440::unk70, Objbf6440::unk78, Objbf6440::unk80, Objbf6440::unk88, Objbf6440::unk90, Objbf6440::unk98, Objbf6440::unkA0, Objbf6440::unkA8, Objbf6440::unkB0, Objbf6440::unkB8, PtrAbf6440, PtrAbf6440::unk00, PtrAbf6440::unk08, PtrAbf6440::unk10, PtrAbf6440::unk18, PtrAbf6440::unk20, PtrAbf6440::unk28, PtrAbf6440::unk30, PtrAbf6440::unk38, PtrBbf6440, PtrBbf6440::unk00, PtrBbf6440::unk08, PtrBbf6440::unk10, PtrBbf6440::unk18, PtrBbf6440::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbf6440;
struct PtrBbf6440;

struct PtrAbf6440
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

struct PtrBbf6440
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

// A partial view of the class that owns the function.
class Objbf6440
{
public:
    std::uint64_t Functionbf6440() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrBbf6440* unk38;  // 38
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
    PtrAbf6440* unkB8;  // B8
};
