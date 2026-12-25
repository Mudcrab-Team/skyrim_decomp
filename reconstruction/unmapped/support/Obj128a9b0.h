// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj128a9b0, Obj128a9b0::Function128a9b0, a_arg1, Obj128a9b0::unk00, Obj128a9b0::unk08, DataA128a9b0, DataA128a9b0::unk00, DataA128a9b0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA128a9b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Obj128a9b0
{
public:
    Obj128a9b0& Function128a9b0(DataA128a9b0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
