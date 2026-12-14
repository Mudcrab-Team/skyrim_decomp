// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj191bc0, Obj191bc0::Function191bc0, value, a_arg1, Obj191bc0::unk00, Obj191bc0::unk04, Obj191bc0::unk08, Obj191bc0::unk0C, DataA191bc0, DataA191bc0::unk00, DataA191bc0::unk04, DataA191bc0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA191bc0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Obj191bc0
{
public:
    std::uint32_t Function191bc0(DataA191bc0* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
