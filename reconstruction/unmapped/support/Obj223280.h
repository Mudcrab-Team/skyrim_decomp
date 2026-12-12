// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj223280, Obj223280::Function223280, a_arg1, Obj223280::unk00, Obj223280::unk02, DataA223280, DataA223280::unk00, DataA223280::unk02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA223280
{
    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
};

// A partial view of the class that owns the function.
class Obj223280
{
public:
    Obj223280& Function223280(DataA223280* a_arg1);

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
};
