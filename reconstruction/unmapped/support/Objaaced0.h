// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaaced0, Objaaced0::Functionaaced0, a_arg1, Objaaced0::unk00, Objaaced0::unk08, Objaaced0::unk10, Objaaced0::unk18, Objaaced0::unk20, DataAaaced0, DataAaaced0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAaaced0
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objaaced0
{
public:
    DataAaaced0* Functionaaced0(DataAaaced0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
};
