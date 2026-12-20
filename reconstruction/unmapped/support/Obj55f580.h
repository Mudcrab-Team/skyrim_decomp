// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj55f580, Obj55f580::Function55f580, a_arg1, DataA55f580, DataA55f580::unk00, DataA55f580::unk08, DataA55f580::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA55f580
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// A partial view of the class that owns the function.
class Obj55f580
{
public:
    void Function55f580(DataA55f580* a_arg1) const;
};
