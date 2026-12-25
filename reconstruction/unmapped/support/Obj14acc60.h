// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14acc60, Obj14acc60::Function14acc60, a_arg1, Obj14acc60::unk00, Obj14acc60::unk08, Obj14acc60::unk10, Obj14acc60::unk18, Obj14acc60::unk20, Obj14acc60::unk28, DataA14acc60, DataA14acc60::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA14acc60
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj14acc60
{
public:
    DataA14acc60* Function14acc60(DataA14acc60* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
