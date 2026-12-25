// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcba700, Objcba700::Functioncba700, a_arg1, Objcba700::unk00, Objcba700::unk08, Objcba700::unk10, Objcba700::unk18, Objcba700::unk1C, DataAcba700, DataAcba700::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAcba700
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objcba700
{
public:
    DataAcba700* Functioncba700(DataAcba700* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
