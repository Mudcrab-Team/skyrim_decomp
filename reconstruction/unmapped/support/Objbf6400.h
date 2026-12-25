// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbf6400, Objbf6400::Functionbf6400, Objbf6400::unk00, Objbf6400::unk08, Objbf6400::unk10, Objbf6400::unk18, Objbf6400::unk20, Objbf6400::unk28, Objbf6400::unk30, Objbf6400::unk38, PtrAbf6400, PtrAbf6400::unk00, PtrAbf6400::unk08, PtrAbf6400::unk10, PtrAbf6400::unk18, PtrBbf6400, PtrBbf6400::unk00, PtrBbf6400::unk08, PtrBbf6400::unk10, PtrBbf6400::unk18, PtrBbf6400::unk1C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbf6400;
struct PtrBbf6400;

struct PtrAbf6400
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrBbf6400* unk18;  // 18
};

struct PtrBbf6400
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};

// A partial view of the class that owns the function.
class Objbf6400
{
public:
    std::uint32_t Functionbf6400() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAbf6400* unk38;  // 38
};
