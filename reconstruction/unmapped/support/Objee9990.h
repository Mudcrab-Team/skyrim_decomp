// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objee9990, Objee9990::Functionee9990, Callee15a743c, a_arg1, DataAee9990, DataAee9990::unk00, DataAee9990::unk08, DataAee9990::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAee9990;

struct DataAee9990
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint16_t unk10;  // 10
};

void Callee15a743c(DataAee9990*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objee9990
{
public:
    void Functionee9990(DataAee9990* a_arg1);
};
