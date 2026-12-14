// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb8cec0, Objb8cec0::Functionb8cec0, a_arg1, DataAb8cec0, DataAb8cec0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb8cec0
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objb8cec0
{
public:
    DataAb8cec0* Functionb8cec0(DataAb8cec0* a_arg1) const;
};
