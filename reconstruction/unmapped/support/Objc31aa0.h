// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc31aa0, Objc31aa0::Functionc31aa0, Member0_c31aa0, a_arg1, DataAc31aa0, DataAc31aa0::unk00, DataAc31aa0::unk08, DataAc31aa0::unk10, DataAc31aa0::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_c31aa0
{
};

struct DataAc31aa0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    Member0_c31aa0 unk14;  // 14
};

// A partial view of the class that owns the function.
class Objc31aa0
{
public:
    Member0_c31aa0* Functionc31aa0(DataAc31aa0* a_arg1) const;
};
