// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed1da0, Objed1da0::Functioned1da0, a_arg1, a_arg2, a_arg3, DataCed1da0, DataCed1da0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataCed1da0
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objed1da0
{
public:
    std::uint32_t Functioned1da0(void* a_arg1, void* a_arg2, DataCed1da0* a_arg3) const;
};
