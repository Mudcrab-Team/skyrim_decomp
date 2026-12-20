// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj662c80, Obj662c80::Function662c80, a_arg1, Obj662c80::unk00, Obj662c80::unk08, DataA662c80, DataA662c80::unk00, DataA662c80::unk08, DataA662c80::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA662c80
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Obj662c80
{
public:
    std::uint32_t Function662c80(DataA662c80* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
};
