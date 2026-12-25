// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce80e0, Objce80e0::Functionce80e0, g_unkce80e0_0, Member0_ce80e0, Member1_ce80e0, Callee127190, Objce80e0::unk00, Objce80e0::unk04, Objce80e0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ce80e0
{
};

struct Member1_ce80e0
{
};

extern Member1_ce80e0 g_unkce80e0_0;

void Callee127190(Member0_ce80e0*, Member1_ce80e0*, std::uint32_t);  // callee at 0x127190, declared only

// A partial view of the class that owns the function.
class Objce80e0
{
public:
    void Functionce80e0();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    Member0_ce80e0 unk08;  // 08
};
