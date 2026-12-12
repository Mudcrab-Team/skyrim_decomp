// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14a9b00, Obj14a9b00::Function14a9b00, a_arg1, a_arg2, DataB14a9b00, DataB14a9b00::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB14a9b00
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj14a9b00
{
public:
    bool Function14a9b00(void* a_arg1, DataB14a9b00* a_arg2) const;
};
