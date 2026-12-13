// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12283e0, Obj12283e0::Function12283e0, a_arg1, a_arg2, DataB12283e0, DataB12283e0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB12283e0
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj12283e0
{
public:
    void Function12283e0(void* a_arg1, DataB12283e0* a_arg2) const;
};
