// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfed210, Objfed210::Functionfed210, Callee15a743c, a_arg1, DataAfed210, DataAfed210::unk00, DataAfed210::unk08, DataAfed210::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAfed210;

struct DataAfed210
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint8_t unk0C;  // 0C
};

void Callee15a743c(DataAfed210*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objfed210
{
public:
    void Functionfed210(DataAfed210* a_arg1);
};
