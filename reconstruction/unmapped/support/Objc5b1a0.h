// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5b1a0, Objc5b1a0::Functionc5b1a0, a_arg1, a_arg2, Objc5b1a0::unk00, DataAc5b1a0, DataAc5b1a0::unk00, DataAc5b1a0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc5b1a0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Objc5b1a0
{
public:
    DataAc5b1a0* Functionc5b1a0(DataAc5b1a0* a_arg1, std::uint32_t a_arg2) const;

    std::uint64_t unk00;  // 00
};
