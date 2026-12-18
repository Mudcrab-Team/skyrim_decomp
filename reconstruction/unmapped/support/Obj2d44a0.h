// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2d44a0, Obj2d44a0::Function2d44a0, Callee15a743c, a_arg1, DataA2d44a0, DataA2d44a0::unk00, DataA2d44a0::unk08, DataA2d44a0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA2d44a0;

struct DataA2d44a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

void Callee15a743c(DataA2d44a0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj2d44a0
{
public:
    void Function2d44a0(DataA2d44a0* a_arg1);
};
