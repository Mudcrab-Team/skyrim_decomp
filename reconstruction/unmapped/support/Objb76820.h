// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb76820, Objb76820::Functionb76820, a_arg1, DataAb76820, DataAb76820::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb76820
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objb76820
{
public:
    DataAb76820* Functionb76820(DataAb76820* a_arg1) const;
};
