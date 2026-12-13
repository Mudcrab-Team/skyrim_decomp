// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14d6a70, Obj14d6a70::Function14d6a70, a_arg1, Obj14d6a70::unk00, Obj14d6a70::unk08, Obj14d6a70::unk10, Obj14d6a70::unk18, Obj14d6a70::unk20, DataA14d6a70, DataA14d6a70::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA14d6a70
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj14d6a70
{
public:
    DataA14d6a70* Function14d6a70(DataA14d6a70* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
