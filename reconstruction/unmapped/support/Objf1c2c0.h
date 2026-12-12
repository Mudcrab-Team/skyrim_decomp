// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf1c2c0, Objf1c2c0::Functionf1c2c0, a_arg1, Objf1c2c0::unk00, Objf1c2c0::unk08, Objf1c2c0::unk10, Objf1c2c0::unk18, Objf1c2c0::unk20, Objf1c2c0::unk24, Objf1c2c0::unk28, DataAf1c2c0, DataAf1c2c0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAf1c2c0
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objf1c2c0
{
public:
    std::uint64_t Functionf1c2c0(DataAf1c2c0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
};
