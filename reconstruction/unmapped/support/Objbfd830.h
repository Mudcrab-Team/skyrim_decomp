// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfd830, Objbfd830::Functionbfd830, Objbfd830::unk00, Objbfd830::unk08, Objbfd830::unk10, Objbfd830::unk18, Objbfd830::unk20, Objbfd830::unk28, Objbfd830::unk30, Objbfd830::unk38, PtrAbfd830, PtrAbfd830::unk00, PtrAbfd830::unk08, PtrAbfd830::unk10, PtrAbfd830::unk18, PtrAbfd830::unk20, PtrAbfd830::unk28, PtrAbfd830::unk30, PtrAbfd830::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbfd830;

struct PtrAbfd830
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
};

// A partial view of the class that owns the function.
class Objbfd830
{
public:
    std::uint32_t Functionbfd830() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAbfd830* unk38;  // 38
};
