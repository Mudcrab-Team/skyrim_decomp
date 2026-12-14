// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb73200, Objb73200::Functionb73200, a_arg1, Objb73200::unk00, Objb73200::unk08, Objb73200::unk10, Objb73200::unk14, DataAb73200, DataAb73200::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb73200
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objb73200
{
public:
    DataAb73200* Functionb73200(DataAb73200* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint8_t unk14;  // 14
};
