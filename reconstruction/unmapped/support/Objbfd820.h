// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfd820, Objbfd820::Functionbfd820, Objbfd820::unk00, Objbfd820::unk08, Objbfd820::unk10, Objbfd820::unk18, Objbfd820::unk20, Objbfd820::unk28, Objbfd820::unk30, Objbfd820::unk38, PtrAbfd820, PtrAbfd820::unk00, PtrAbfd820::unk08, PtrAbfd820::unk10, PtrAbfd820::unk18, PtrAbfd820::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbfd820;

struct PtrAbfd820
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

// A partial view of the class that owns the function.
class Objbfd820
{
public:
    std::uint64_t Functionbfd820() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAbfd820* unk38;  // 38
};
