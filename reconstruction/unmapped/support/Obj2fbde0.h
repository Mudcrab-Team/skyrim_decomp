// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2fbde0, Obj2fbde0::Function2fbde0, value, a_arg1, a_arg2, a_arg3, DataA2fbde0, DataA2fbde0::unk00, DataA2fbde0::unk08, DataA2fbde0::unk0C, DataB2fbde0, DataB2fbde0::unk00, DataC2fbde0, DataC2fbde0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA2fbde0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

struct DataB2fbde0
{
    std::uint32_t unk00;  // 00
};

struct DataC2fbde0
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj2fbde0
{
public:
    std::uint32_t Function2fbde0(DataA2fbde0* a_arg1, DataB2fbde0* a_arg2, DataC2fbde0* a_arg3) const;
};
