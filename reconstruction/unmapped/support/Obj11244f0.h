// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11244f0, Obj11244f0::Function11244f0, a_arg1, a_arg2, DataA11244f0, DataA11244f0::unk00, DataB11244f0, DataB11244f0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11244f0
{
    std::uint64_t unk00;  // 00
};

struct DataB11244f0
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj11244f0
{
public:
    std::uint32_t Function11244f0(DataA11244f0* a_arg1, DataB11244f0* a_arg2) const;
};
