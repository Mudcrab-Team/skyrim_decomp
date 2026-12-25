// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1edf60, Obj1edf60::Function1edf60, Calleecdfc60, a_arg1, Obj1edf60::unk00, Obj1edf60::unk08, Obj1edf60::unk10, Obj1edf60::unk18, Obj1edf60::unk20, DataA1edf60, DataA1edf60::unk00, DataA1edf60::unk08, DataA1edf60::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1edf60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

void Calleecdfc60(void*);  // callee at 0xcdfc60, declared only

// A partial view of the class that owns the function.
class Obj1edf60
{
public:
    void Function1edf60(DataA1edf60* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
};
