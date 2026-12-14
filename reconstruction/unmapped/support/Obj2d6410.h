// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2d6410, Obj2d6410::Function2d6410, value, a_arg1, a_arg2, a_arg3, DataA2d6410, DataA2d6410::unk00, DataA2d6410::unk08, DataA2d6410::unk10, DataC2d6410, DataC2d6410::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA2d6410
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

struct DataC2d6410
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj2d6410
{
public:
    std::uint32_t Function2d6410(DataA2d6410* a_arg1, std::uint64_t a_arg2, DataC2d6410* a_arg3) const;
};
