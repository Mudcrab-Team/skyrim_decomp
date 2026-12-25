// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed1d90, Objed1d90::Functioned1d90, a_arg1, a_arg2, a_arg3, DataCed1d90, DataCed1d90::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataCed1d90
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objed1d90
{
public:
    std::uint32_t Functioned1d90(void* a_arg1, void* a_arg2, DataCed1d90* a_arg3) const;
};
