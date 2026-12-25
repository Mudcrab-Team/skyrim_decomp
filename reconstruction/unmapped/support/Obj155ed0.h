// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj155ed0, Obj155ed0::Function155ed0, a_arg1, Obj155ed0::unk00, Obj155ed0::unk08, Obj155ed0::unk0C, Obj155ed0::unk10, DataA155ed0, DataA155ed0::unk00, DataA155ed0::unk08, DataA155ed0::unk0C, DataA155ed0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA155ed0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Obj155ed0
{
public:
    void Function155ed0(DataA155ed0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
