// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj818e80, Obj818e80::Function818e80, Member0_818e80, Callee8223d0, a_arg1, Obj818e80::unk00, Obj818e80::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_818e80
{
};

void Callee8223d0(std::uint64_t, Member0_818e80*);  // callee at 0x8223d0, declared only

// A partial view of the class that owns the function.
class Obj818e80
{
public:
    void Function818e80(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_818e80 unk08;  // 08
};
