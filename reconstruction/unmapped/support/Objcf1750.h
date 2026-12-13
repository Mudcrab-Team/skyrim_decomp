// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcf1750, Objcf1750::Functioncf1750, a_arg1, Objcf1750::unk00, DataAcf1750, DataAcf1750::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAcf1750
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objcf1750
{
public:
    bool Functioncf1750(DataAcf1750* a_arg1) const;

    std::uint64_t unk00;  // 00
};
