// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb36af0, Objb36af0::Functionb36af0, a_arg1, DataAb36af0, DataAb36af0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb36af0
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objb36af0
{
public:
    DataAb36af0* Functionb36af0(DataAb36af0* a_arg1) const;
};
