// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabf740, Objabf740::Functionabf740, a_arg1, a_arg2, Objabf740::unk00, Objabf740::unk08, Objabf740::unk0C, DataAabf740, DataAabf740::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAabf740
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objabf740
{
public:
    DataAabf740* Functionabf740(DataAabf740* a_arg1, std::int32_t a_arg2) const;

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};
