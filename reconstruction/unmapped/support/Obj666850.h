// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj666850, Obj666850::Function666850, Member0_666850, Callee637e70, a_arg1, Obj666850::unk00, Obj666850::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_666850
{
};

void Callee637e70(std::uint64_t, Member0_666850*, std::uint32_t, std::uint32_t);  // callee at 0x637e70, declared only

// A partial view of the class that owns the function.
class Obj666850
{
public:
    void Function666850(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_666850 unk08;  // 08
};
