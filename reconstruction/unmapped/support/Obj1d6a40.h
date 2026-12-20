// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1d6a40, Obj1d6a40::Function1d6a40, Callee15a743c, a_arg1, DataA1d6a40, DataA1d6a40::unk00, DataA1d6a40::unk08, DataA1d6a40::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1d6a40;

struct DataA1d6a40
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

void Callee15a743c(DataA1d6a40*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj1d6a40
{
public:
    void Function1d6a40(DataA1d6a40* a_arg1);
};
