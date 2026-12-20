// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5b7880, Obj5b7880::Function5b7880, Member0_5b7880, Callee5b43b0, a_arg1, Obj5b7880::unk00, Obj5b7880::unk08, Obj5b7880::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5b7880
{
};

void Callee5b43b0(Member0_5b7880*);  // callee at 0x5b43b0, declared only

// A partial view of the class that owns the function.
class Obj5b7880
{
public:
    void Function5b7880(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_5b7880 unk10;  // 10
};
