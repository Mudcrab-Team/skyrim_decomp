// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbf6420, Objbf6420::Functionbf6420, Objbf6420::unk00, Objbf6420::unk08, Objbf6420::unk10, Objbf6420::unk18, Objbf6420::unk20, Objbf6420::unk28, Objbf6420::unk30, Objbf6420::unk38, Objbf6420::unk40, Objbf6420::unk48, Objbf6420::unk50, Objbf6420::unk58, Objbf6420::unk60, Objbf6420::unk68, Objbf6420::unk70, Objbf6420::unk78, Objbf6420::unk80, Objbf6420::unk88, Objbf6420::unk90, Objbf6420::unk98, Objbf6420::unkA0, Objbf6420::unkA8, Objbf6420::unkB0, Objbf6420::unkB8, PtrAbf6420, PtrAbf6420::unk00, PtrAbf6420::unk08, PtrAbf6420::unk10, PtrAbf6420::unk18, PtrAbf6420::unk20, PtrAbf6420::unk28, PtrAbf6420::unk30, PtrAbf6420::unk38, PtrAbf6420::unk40, PtrBbf6420, PtrBbf6420::unk00, PtrBbf6420::unk08, PtrBbf6420::unk10, PtrBbf6420::unk18, PtrBbf6420::unk20, PtrBbf6420::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbf6420;
struct PtrBbf6420;

struct PtrAbf6420
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
};

struct PtrBbf6420
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

// A partial view of the class that owns the function.
class Objbf6420
{
public:
    std::uint32_t Functionbf6420() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrBbf6420* unk38;  // 38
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
    PtrAbf6420* unkB8;  // B8
};
