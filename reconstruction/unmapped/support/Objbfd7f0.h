// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfd7f0, Objbfd7f0::Functionbfd7f0, Objbfd7f0::unk00, Objbfd7f0::unk08, Objbfd7f0::unk10, Objbfd7f0::unk18, Objbfd7f0::unk20, Objbfd7f0::unk28, Objbfd7f0::unk30, Objbfd7f0::unk38, PtrAbfd7f0, PtrAbfd7f0::unk00, PtrAbfd7f0::unk08, PtrAbfd7f0::unk10, PtrAbfd7f0::unk18, PtrBbfd7f0, PtrBbfd7f0::unk00, PtrBbfd7f0::unk08, PtrBbfd7f0::unk10, PtrBbfd7f0::unk18, PtrBbfd7f0::unk1C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbfd7f0;
struct PtrBbfd7f0;

struct PtrAbfd7f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrBbfd7f0* unk18;  // 18
};

struct PtrBbfd7f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};

// A partial view of the class that owns the function.
class Objbfd7f0
{
public:
    std::uint32_t Functionbfd7f0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAbfd7f0* unk38;  // 38
};
