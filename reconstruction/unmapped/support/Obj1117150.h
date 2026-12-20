// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1117150, Obj1117150::Function1117150, a_arg1, a_arg2, DataB1117150, DataB1117150::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB1117150
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj1117150
{
public:
    std::uint32_t Function1117150(void* a_arg1, DataB1117150* a_arg2) const;
};
