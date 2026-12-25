// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj38c8e0, Obj38c8e0::Function38c8e0, a_arg1, a_arg2, a_arg3, DataA38c8e0, DataA38c8e0::unk00, DataA38c8e0::unk08, DataA38c8e0::unk09: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA38c8e0
{
    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
};

// A partial view of the class that owns the function.
class Obj38c8e0
{
public:
    void Function38c8e0(DataA38c8e0* a_arg1, std::uint8_t a_arg2, std::uint8_t a_arg3) const;
};
