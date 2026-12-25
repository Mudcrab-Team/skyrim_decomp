// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10e0bb0, Obj10e0bb0::Function10e0bb0, value, a_arg1, Obj10e0bb0::unk00, Obj10e0bb0::unk08, Obj10e0bb0::unk10, Obj10e0bb0::unk18, Obj10e0bb0::unk20, Obj10e0bb0::unk28, DataA10e0bb0, DataA10e0bb0::unk00, DataA10e0bb0::unk08, DataA10e0bb0::unk10, DataA10e0bb0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA10e0bb0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// A partial view of the class that owns the function.
class Obj10e0bb0
{
public:
    std::uint64_t Function10e0bb0(DataA10e0bb0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
