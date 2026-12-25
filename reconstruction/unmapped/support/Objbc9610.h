// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbc9610, Objbc9610::Functionbc9610, a_arg1, Objbc9610::unk00, Objbc9610::unk08, Objbc9610::unk10, DataAbc9610, DataAbc9610::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAbc9610
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objbc9610
{
public:
    DataAbc9610* Functionbc9610(DataAbc9610* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
