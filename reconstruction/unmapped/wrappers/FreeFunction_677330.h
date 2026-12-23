// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Object677330, Player677330, IsBlocked677330, g_player677330, Function677330, unk00, type: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Object677330
{
    std::uint8_t unk00[0x44];  // 00
    std::uint8_t type;         // 44
};

struct Player677330;

bool IsBlocked677330(Player677330* a_player);

extern Player677330* g_player677330;
bool Function677330(void* a_owner, const Object677330* a_object);
