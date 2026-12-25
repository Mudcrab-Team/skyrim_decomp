// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objee99d0, Objee99d0::Functionee99d0, Callee15a743c, a_arg1, DataAee99d0, DataAee99d0::unk00, DataAee99d0::unk08, DataAee99d0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAee99d0;

struct DataAee99d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

void Callee15a743c(DataAee99d0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objee99d0
{
public:
    void Functionee99d0(DataAee99d0* a_arg1);
};
