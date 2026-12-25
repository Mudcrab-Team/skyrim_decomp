// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1116a80, Obj1116a80::Function1116a80, a_arg1, a_arg2, DataA1116a80, DataA1116a80::unk00, DataA1116a80::unk04, DataB1116a80, DataB1116a80::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1116a80
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

struct DataB1116a80
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj1116a80
{
public:
    std::uint32_t Function1116a80(DataA1116a80* a_arg1, DataB1116a80* a_arg2) const;
};
