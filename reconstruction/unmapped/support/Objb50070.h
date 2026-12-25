// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb50070, Objb50070::Functionb50070, a_arg1, DataAb50070, DataAb50070::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb50070
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objb50070
{
public:
    DataAb50070* Functionb50070(DataAb50070* a_arg1) const;
};
