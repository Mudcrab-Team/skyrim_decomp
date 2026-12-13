// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaad270, Objaad270::Functionaad270, a_arg1, Objaad270::unk00, Objaad270::unk08, Objaad270::unk10, DataAaad270, DataAaad270::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAaad270
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objaad270
{
public:
    DataAaad270* Functionaad270(DataAaad270* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
