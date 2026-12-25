// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1098180, Obj1098180::Function1098180, Member0_1098180, Callee10671b0, a_arg1, a_arg2, a_arg3, Obj1098180::unk00, Obj1098180::unk08, Obj1098180::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1098180
{
};

void Callee10671b0(Member0_1098180*, std::uint64_t, std::uint64_t);  // callee at 0x10671b0, declared only

// A partial view of the class that owns the function.
class Obj1098180
{
public:
    void Function1098180(void* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_1098180 unk10;  // 10
};
