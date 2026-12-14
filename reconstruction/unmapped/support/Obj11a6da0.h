// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11a6da0, Obj11a6da0::Function11a6da0, Member0_11a6da0, Callee1191880, a_arg1, Obj11a6da0::unk00, Obj11a6da0::unk08, Obj11a6da0::unk10, DataA11a6da0, DataA11a6da0::unk00, DataA11a6da0::unk08, DataA11a6da0::unk10, DataA11a6da0::unk18, DataA11a6da0::unk20, DataA11a6da0::unk28, DataA11a6da0::unk30, DataA11a6da0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_11a6da0
{
};

struct DataA11a6da0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    void* unk38;  // 38
};

void Callee1191880(Member0_11a6da0*, void*);  // callee at 0x1191880, declared only

// A partial view of the class that owns the function.
class Obj11a6da0
{
public:
    void Function11a6da0(DataA11a6da0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_11a6da0 unk10;  // 10
};
