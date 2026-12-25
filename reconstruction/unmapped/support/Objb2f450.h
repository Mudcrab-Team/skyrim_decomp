// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb2f450, Objb2f450::Functionb2f450, a_arg1, Objb2f450::unk00, DataAb2f450, DataAb2f450::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb2f450
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objb2f450
{
public:
    Objb2f450& Functionb2f450(DataAb2f450* a_arg1);

    std::uint32_t unk00;  // 00
};
