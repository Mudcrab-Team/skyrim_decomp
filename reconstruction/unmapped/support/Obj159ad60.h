// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159ad60, Obj159ad60::Function159ad60, Member0_159ad60, Callee19ebc0, a_arg1, Obj159ad60::unk00, Obj159ad60::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_159ad60
{
};

void Callee19ebc0(Member0_159ad60*, std::uint64_t, std::uint32_t);  // callee at 0x19ebc0, declared only

// A partial view of the class that owns the function.
class Obj159ad60
{
public:
    void Function159ad60(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_159ad60 unk08;  // 08
};
