// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj996110, Obj996110::Function996110, a_arg1, a_arg2, a_arg3, DataA996110, DataA996110::unk00, DataA996110::unk08, DataA996110::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA996110
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// A partial view of the class that owns the function.
class Obj996110
{
public:
    void Function996110(DataA996110* a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3) const;
};
