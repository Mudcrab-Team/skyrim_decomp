// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce82a0, Objce82a0::Functionce82a0, a_arg1, Objce82a0::unk00, DataAce82a0, DataAce82a0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAce82a0
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objce82a0
{
public:
    bool Functionce82a0(DataAce82a0* a_arg1) const;

    std::uint32_t unk00;  // 00
};
