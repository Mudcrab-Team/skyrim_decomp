// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14a99e0, Obj14a99e0::Function14a99e0, a_arg1, Obj14a99e0::unk00, Obj14a99e0::unk08, Obj14a99e0::unk10, Obj14a99e0::unk18, Obj14a99e0::unk20, Obj14a99e0::unk28, DataA14a99e0, DataA14a99e0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA14a99e0
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj14a99e0
{
public:
    DataA14a99e0* Function14a99e0(DataA14a99e0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
