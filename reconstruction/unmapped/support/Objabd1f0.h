// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabd1f0, Objabd1f0::Functionabd1f0, g_unkabd1f0_0, Member0_abd1f0, Calleeabde70, Objabd1f0::unk00, Objabd1f0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_abd1f0
{
};

extern Member0_abd1f0 g_unkabd1f0_0;

void Calleeabde70(void*, std::uint32_t, std::uint32_t, Member0_abd1f0*);  // callee at 0xabde70, declared only

// A partial view of the class that owns the function.
class Objabd1f0
{
public:
    void Functionabd1f0();

    void* unk00;  // 00
    std::int32_t unk08;  // 08
};
