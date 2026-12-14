// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2f9ef0, Obj2f9ef0::Function2f9ef0, Callee15a743c, a_arg1, DataA2f9ef0, DataA2f9ef0::unk00, DataA2f9ef0::unk08, DataA2f9ef0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA2f9ef0;

struct DataA2f9ef0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

void Callee15a743c(DataA2f9ef0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj2f9ef0
{
public:
    void Function2f9ef0(DataA2f9ef0* a_arg1);
};
