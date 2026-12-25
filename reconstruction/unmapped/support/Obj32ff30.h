// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj32ff30, Obj32ff30::Function32ff30, a_arg1, a_arg2, a_arg3, DataC32ff30, DataC32ff30::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataC32ff30
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj32ff30
{
public:
    bool Function32ff30(void* a_arg1, void* a_arg2, DataC32ff30* a_arg3) const;
};
