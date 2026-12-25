// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd163b0, Objd163b0::Functiond163b0, g_unkd163b0_0, g_unkd163b0_1, Calleed116d0, Member0_d163b0, Objd163b0::unk00, Objd163b0::unk08, Objd163b0::unk10, Objd163b0::unk18, Member1_d163b0, Objd163b0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_d163b0
{
};

struct Member1_d163b0
{
};

extern Member0_d163b0 g_unkd163b0_0;
extern Member1_d163b0 g_unkd163b0_1;

void Calleed116d0();  // callee at 0xd116d0, declared only

// A partial view of the class that owns the function.
class Objd163b0
{
public:
    void Functiond163b0();

    Member0_d163b0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_d163b0* unk20;  // 20
};
