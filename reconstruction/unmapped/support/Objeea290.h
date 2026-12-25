// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeea290, Objeea290::Functioneea290, a_arg1, a_arg2, a_arg3, DataAeea290, DataAeea290::unk00, DataAeea290::unk08, DataAeea290::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAeea290
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint16_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objeea290
{
public:
    void Functioneea290(DataAeea290* a_arg1, std::uint64_t a_arg2, std::uint16_t a_arg3) const;
};
