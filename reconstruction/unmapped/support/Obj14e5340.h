// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14e5340, Obj14e5340::Function14e5340, a_arg1, Obj14e5340::unk00, Obj14e5340::unk08, Obj14e5340::unk10, Obj14e5340::unk18, Obj14e5340::unk20, Obj14e5340::unk28, DataA14e5340, DataA14e5340::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA14e5340
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj14e5340
{
public:
    DataA14e5340* Function14e5340(DataA14e5340* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
