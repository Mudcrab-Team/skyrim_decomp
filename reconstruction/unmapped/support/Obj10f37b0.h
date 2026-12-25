// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f37b0, Obj10f37b0::Function10f37b0, a_arg1, DataA10f37b0, DataA10f37b0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA10f37b0
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj10f37b0
{
public:
    std::uint64_t Function10f37b0(DataA10f37b0* a_arg1) const;
};
