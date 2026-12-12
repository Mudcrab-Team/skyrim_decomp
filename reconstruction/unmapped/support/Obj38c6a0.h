// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj38c6a0, Obj38c6a0::Function38c6a0, Callee15a743c, a_arg1, DataA38c6a0, DataA38c6a0::unk00, DataA38c6a0::unk08, DataA38c6a0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA38c6a0;

struct DataA38c6a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};

void Callee15a743c(DataA38c6a0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj38c6a0
{
public:
    void Function38c6a0(DataA38c6a0* a_arg1);
};
