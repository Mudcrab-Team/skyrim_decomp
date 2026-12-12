// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj44dac0, Obj44dac0::Function44dac0, g_unk44dac0_0, Member0_44dac0, Callee127190, a_arg1, Obj44dac0::unk00, Obj44dac0::unk08, Obj44dac0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_44dac0
{
};

extern Member0_44dac0 g_unk44dac0_0;

void Callee127190(std::uint64_t, Member0_44dac0*, std::uint32_t);  // callee at 0x127190, declared only

// A partial view of the class that owns the function.
class Obj44dac0
{
public:
    void Function44dac0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
