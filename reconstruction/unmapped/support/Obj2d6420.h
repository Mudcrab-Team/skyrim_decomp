// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2d6420, Obj2d6420::Function2d6420, value, a_arg1, a_arg2, a_arg3, DataA2d6420, DataA2d6420::unk00, DataA2d6420::unk08, DataA2d6420::unk0C, DataA2d6420::unk10, DataB2d6420, DataB2d6420::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA2d6420
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};

struct DataB2d6420
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj2d6420
{
public:
    std::uint32_t Function2d6420(DataA2d6420* a_arg1, DataB2d6420* a_arg2, std::uint64_t a_arg3) const;
};
