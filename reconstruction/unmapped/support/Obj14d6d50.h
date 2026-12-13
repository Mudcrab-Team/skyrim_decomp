// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14d6d50, Obj14d6d50::Function14d6d50, a_arg1, a_arg2, DataB14d6d50, DataB14d6d50::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB14d6d50
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj14d6d50
{
public:
    bool Function14d6d50(void* a_arg1, DataB14d6d50* a_arg2) const;
};
