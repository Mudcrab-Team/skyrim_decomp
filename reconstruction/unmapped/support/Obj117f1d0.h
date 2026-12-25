// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj117f1d0, Obj117f1d0::Function117f1d0, Member0_117f1d0, Callee1196530, a_arg1, a_arg2, Obj117f1d0::unk00, Obj117f1d0::unk08, Obj117f1d0::unk10, Obj117f1d0::unk18, Obj117f1d0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_117f1d0
{
};

void Callee1196530(Member0_117f1d0*, std::uint64_t, std::uint64_t);  // callee at 0x1196530, declared only

// A partial view of the class that owns the function.
class Obj117f1d0
{
public:
    void Function117f1d0(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_117f1d0 unk20;  // 20
};
