// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd0dd80, Objd0dd80::Functiond0dd80, g_unkd0dd80_0, Member0_d0dd80, Calleed2b910, a_arg1, Objd0dd80::unk00, Objd0dd80::unk08, Objd0dd80::unk10, Objd0dd80::unk18, Objd0dd80::unk20, Objd0dd80::unk28, Objd0dd80::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_d0dd80
{
};

extern Member0_d0dd80 g_unkd0dd80_0;

void Calleed2b910(void*, Member0_d0dd80*, std::uint64_t);  // callee at 0xd2b910, declared only

// A partial view of the class that owns the function.
class Objd0dd80
{
public:
    void Functiond0dd80(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    void* unk30;  // 30
};
