// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14a3a60, Obj14a3a60::Function14a3a60, Member0_14a3a60, Calleeeb1100, Obj14a3a60::unk00, Obj14a3a60::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_14a3a60
{
};

std::uint32_t Calleeeb1100(Member0_14a3a60*);  // callee at 0xeb1100, declared only

// A partial view of the class that owns the function.
class Obj14a3a60
{
public:
    std::uint32_t Function14a3a60();

    std::uint32_t unk00;  // 00
    Member0_14a3a60 unk04;  // 04
};
