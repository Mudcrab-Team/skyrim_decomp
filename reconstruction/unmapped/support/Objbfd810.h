// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfd810, Objbfd810::Functionbfd810, Objbfd810::unk00, Objbfd810::unk08, Objbfd810::unk10, Objbfd810::unk18, Objbfd810::unk20, Objbfd810::unk28, Objbfd810::unk30, Objbfd810::unk38, PtrAbfd810, PtrAbfd810::unk00, PtrAbfd810::unk08, PtrAbfd810::unk10, PtrAbfd810::unk18, PtrAbfd810::unk20, PtrAbfd810::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbfd810;

struct PtrAbfd810
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

// A partial view of the class that owns the function.
class Objbfd810
{
public:
    std::uint32_t Functionbfd810() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAbfd810* unk38;  // 38
};
