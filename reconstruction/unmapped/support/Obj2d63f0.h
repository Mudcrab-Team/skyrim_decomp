// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2d63f0, Obj2d63f0::Function2d63f0, value, a_arg1, a_arg2, a_arg3, DataA2d63f0, DataA2d63f0::unk00, DataA2d63f0::unk08, DataA2d63f0::unk0C, DataB2d63f0, DataB2d63f0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA2d63f0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint8_t unk0C;  // 0C
};

struct DataB2d63f0
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj2d63f0
{
public:
    std::uint32_t Function2d63f0(DataA2d63f0* a_arg1, DataB2d63f0* a_arg2, std::uint8_t a_arg3) const;
};
