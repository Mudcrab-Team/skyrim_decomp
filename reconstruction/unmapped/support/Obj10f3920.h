// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f3920, Obj10f3920::Function10f3920, a_arg1, DataA10f3920, DataA10f3920::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA10f3920
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj10f3920
{
public:
    std::uint64_t Function10f3920(DataA10f3920* a_arg1) const;
};
