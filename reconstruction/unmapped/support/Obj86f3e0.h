// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj86f3e0, Obj86f3e0::Function86f3e0, Calleecdfc60, a_arg1, Obj86f3e0::unk00, Obj86f3e0::unk08, Obj86f3e0::unk10, Obj86f3e0::unk18, Obj86f3e0::unk20, DataA86f3e0, DataA86f3e0::unk00, DataA86f3e0::unk08, DataA86f3e0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA86f3e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

void Calleecdfc60(void*);  // callee at 0xcdfc60, declared only

// A partial view of the class that owns the function.
class Obj86f3e0
{
public:
    void Function86f3e0(DataA86f3e0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
};
