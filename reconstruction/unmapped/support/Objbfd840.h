// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfd840, Objbfd840::Functionbfd840, Objbfd840::unk00, Objbfd840::unk08, Objbfd840::unk10, Objbfd840::unk18, Objbfd840::unk20, Objbfd840::unk28, Objbfd840::unk30, Objbfd840::unk38, PtrAbfd840, PtrAbfd840::unk00, PtrAbfd840::unk08, PtrAbfd840::unk10, PtrAbfd840::unk18, PtrAbfd840::unk20, PtrAbfd840::unk28, PtrAbfd840::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbfd840;

struct PtrAbfd840
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

// A partial view of the class that owns the function.
class Objbfd840
{
public:
    std::uint64_t Functionbfd840() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAbfd840* unk38;  // 38
};
