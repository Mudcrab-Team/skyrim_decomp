// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj996000, Obj996000::Function996000, Calleecdfc60, a_arg1, Obj996000::unk00, Obj996000::unk08, Obj996000::unk10, Obj996000::unk18, Obj996000::unk20, DataA996000, DataA996000::unk00, DataA996000::unk08, DataA996000::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA996000
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

void Calleecdfc60(void*);  // callee at 0xcdfc60, declared only

// A partial view of the class that owns the function.
class Obj996000
{
public:
    void Function996000(DataA996000* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
};
