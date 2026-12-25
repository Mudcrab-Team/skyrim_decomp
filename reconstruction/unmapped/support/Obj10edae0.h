// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10edae0, Obj10edae0::Function10edae0, Calleec2e480, a_arg1, Obj10edae0::unk00, Obj10edae0::unk08, Obj10edae0::unk10, DataA10edae0, DataA10edae0::unk00, DataA10edae0::unk08, DataA10edae0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA10edae0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

void Calleec2e480(void*, void*);  // callee at 0xc2e480, declared only

// A partial view of the class that owns the function.
class Obj10edae0
{
public:
    void Function10edae0(DataA10edae0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
