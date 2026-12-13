// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbf9080, Objbf9080::Functionbf9080, Objbf9080::unk00, Objbf9080::unk08, Objbf9080::unk10, Objbf9080::unk18, Objbf9080::unk20, Objbf9080::unk28, PtrAbf9080, PtrAbf9080::unk00, PtrAbf9080::unk08, PtrAbf9080::unk10, PtrAbf9080::unk18, PtrAbf9080::unk20, PtrAbf9080::unk28, PtrAbf9080::unk2C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbf9080;

struct PtrAbf9080
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
};

// A partial view of the class that owns the function.
class Objbf9080
{
public:
    std::uint32_t Functionbf9080() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrAbf9080* unk28;  // 28
};
