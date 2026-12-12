// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7f6ad0, Obj7f6ad0::Function7f6ad0, a_arg1, Obj7f6ad0::unk00, DataA7f6ad0, DataA7f6ad0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA7f6ad0
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj7f6ad0
{
public:
    Obj7f6ad0& Function7f6ad0(DataA7f6ad0* a_arg1);

    std::uint32_t unk00;  // 00
};
