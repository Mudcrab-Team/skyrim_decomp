// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcba6e0, Objcba6e0::Functioncba6e0, a_arg1, Objcba6e0::unk00, Objcba6e0::unk08, Objcba6e0::unk10, Objcba6e0::unk18, Objcba6e0::unk1C, DataAcba6e0, DataAcba6e0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAcba6e0
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objcba6e0
{
public:
    DataAcba6e0* Functioncba6e0(DataAcba6e0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
