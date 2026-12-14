// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbf63d0, Objbf63d0::Functionbf63d0, Objbf63d0::unk00, Objbf63d0::unk08, Objbf63d0::unk10, Objbf63d0::unk18, Objbf63d0::unk20, Objbf63d0::unk28, Objbf63d0::unk30, Objbf63d0::unk38, Objbf63d0::unk40, Objbf63d0::unk48, Objbf63d0::unk50, Objbf63d0::unk58, Objbf63d0::unk60, Objbf63d0::unk68, Objbf63d0::unk70, Objbf63d0::unk78, Objbf63d0::unk80, Objbf63d0::unk88, Objbf63d0::unk90, Objbf63d0::unk98, Objbf63d0::unkA0, Objbf63d0::unkA8, Objbf63d0::unkB0, Objbf63d0::unkB8, PtrAbf63d0, PtrAbf63d0::unk00, PtrAbf63d0::unk08, PtrAbf63d0::unk10, PtrAbf63d0::unk18, PtrAbf63d0::unk20, PtrAbf63d0::unk28, PtrAbf63d0::unk30, PtrAbf63d0::unk38, PtrAbf63d0::unk40, PtrBbf63d0, PtrBbf63d0::unk00, PtrBbf63d0::unk08, PtrBbf63d0::unk10, PtrBbf63d0::unk18, PtrCbf63d0, PtrCbf63d0::unk00, PtrCbf63d0::unk08, PtrCbf63d0::unk10, PtrCbf63d0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbf63d0;
struct PtrBbf63d0;
struct PtrCbf63d0;

struct PtrAbf63d0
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

struct PtrBbf63d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrCbf63d0* unk18;  // 18
};

struct PtrCbf63d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};

// A partial view of the class that owns the function.
class Objbf63d0
{
public:
    std::uint32_t Functionbf63d0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrBbf63d0* unk38;  // 38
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
    PtrAbf63d0* unkB8;  // B8
};
