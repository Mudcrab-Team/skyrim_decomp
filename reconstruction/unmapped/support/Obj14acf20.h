// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14acf20, Obj14acf20::Function14acf20, a_arg1, a_arg2, DataB14acf20, DataB14acf20::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB14acf20
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj14acf20
{
public:
    bool Function14acf20(void* a_arg1, DataB14acf20* a_arg2) const;
};
