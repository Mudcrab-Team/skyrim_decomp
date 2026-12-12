// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfed230, Objfed230::Functionfed230, Callee15a743c, a_arg1, DataAfed230, DataAfed230::unk00, DataAfed230::unk08, DataAfed230::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAfed230;

struct DataAfed230
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

void Callee15a743c(DataAfed230*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objfed230
{
public:
    void Functionfed230(DataAfed230* a_arg1);
};
