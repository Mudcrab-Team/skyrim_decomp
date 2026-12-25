// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj76abd0, Obj76abd0::Function76abd0, Callee15a743c, a_arg1, DataA76abd0, DataA76abd0::unk00, DataA76abd0::unk08, DataA76abd0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA76abd0;

struct DataA76abd0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint8_t unk0C;  // 0C
};

void Callee15a743c(DataA76abd0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj76abd0
{
public:
    void Function76abd0(DataA76abd0* a_arg1);
};
