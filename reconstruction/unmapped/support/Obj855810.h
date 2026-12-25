// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj855810, Obj855810::Function855810, a_arg1, DataA855810, DataA855810::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA855810
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj855810
{
public:
    void Function855810(DataA855810* a_arg1) const;
};
