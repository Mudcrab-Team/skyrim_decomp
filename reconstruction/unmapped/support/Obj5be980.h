// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5be980, Obj5be980::Function5be980, a_arg1, DataA5be980, DataA5be980::unk00, DataA5be980::unk08, DataA5be980::unk10, DataA5be980::unk18, DataA5be980::unk20, DataA5be980::unk28, DataA5be980::unk30, DataA5be980::unk38, DataA5be980::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA5be980
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint8_t unk40;  // 40
};

// A partial view of the class that owns the function.
class Obj5be980
{
public:
    std::uint32_t Function5be980(DataA5be980* a_arg1) const;
};
