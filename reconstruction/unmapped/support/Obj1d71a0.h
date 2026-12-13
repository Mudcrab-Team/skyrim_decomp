// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1d71a0, Obj1d71a0::Function1d71a0, value, a_arg1, a_arg2, a_arg3, DataA1d71a0, DataA1d71a0::unk00, DataA1d71a0::unk08, DataA1d71a0::unk0C, DataB1d71a0, DataB1d71a0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1d71a0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

struct DataB1d71a0
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj1d71a0
{
public:
    std::uint32_t Function1d71a0(DataA1d71a0* a_arg1, DataB1d71a0* a_arg2, std::uint32_t a_arg3) const;
};
