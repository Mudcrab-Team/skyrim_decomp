// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeea2a0, Objeea2a0::Functioneea2a0, a_arg1, a_arg2, a_arg3, DataAeea2a0, DataAeea2a0::unk00, DataAeea2a0::unk08, DataAeea2a0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAeea2a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objeea2a0
{
public:
    void Functioneea2a0(DataAeea2a0* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3) const;
};
