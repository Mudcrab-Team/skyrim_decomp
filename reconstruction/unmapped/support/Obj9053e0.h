// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9053e0, Obj9053e0::Function9053e0, a_arg1, Obj9053e0::unk00, Obj9053e0::unk08, Obj9053e0::unk10, DataA9053e0, DataA9053e0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA9053e0
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj9053e0
{
public:
    std::uint32_t Function9053e0(DataA9053e0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
