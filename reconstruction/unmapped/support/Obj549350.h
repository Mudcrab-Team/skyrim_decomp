// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj549350, Obj549350::Function549350, Calleeeb11e0, a_arg1, Obj549350::unk00, DataA549350, DataA549350::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA549350
{
    std::uint64_t unk00;  // 00
};

void Calleeeb11e0(void*, std::uint64_t);  // callee at 0xeb11e0, declared only

// A partial view of the class that owns the function.
class Obj549350
{
public:
    void Function549350(DataA549350* a_arg1);

    void* unk00;  // 00
};
