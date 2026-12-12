// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj76b0e0, Obj76b0e0::Function76b0e0, Member0_76b0e0, Callee764340, a_arg1, Obj76b0e0::unk00, Obj76b0e0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_76b0e0
{
};

void Callee764340(std::uint64_t, Member0_76b0e0*);  // callee at 0x764340, declared only

// A partial view of the class that owns the function.
class Obj76b0e0
{
public:
    void Function76b0e0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_76b0e0 unk08;  // 08
};
