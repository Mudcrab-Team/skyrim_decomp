// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2169a0, Obj2169a0::Function2169a0, a_arg1, a_arg2, a_arg3, DataA2169a0, DataA2169a0::unk00, DataA2169a0::unk08, DataA2169a0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA2169a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Obj2169a0
{
public:
    void Function2169a0(DataA2169a0* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3) const;
};
