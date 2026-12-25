// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3379b0, Obj3379b0::Function3379b0, a_arg1, a_arg2, a_arg3, DataC3379b0, DataC3379b0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataC3379b0
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj3379b0
{
public:
    bool Function3379b0(void* a_arg1, void* a_arg2, DataC3379b0* a_arg3) const;
};
