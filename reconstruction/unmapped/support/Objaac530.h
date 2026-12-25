// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaac530, Objaac530::Functionaac530, a_arg1, Objaac530::unk00, Objaac530::unk08, Objaac530::unk10, Objaac530::unk18, Objaac530::unk20, Objaac530::unk28, DataAaac530, DataAaac530::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAaac530
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objaac530
{
public:
    DataAaac530* Functionaac530(DataAaac530* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};
