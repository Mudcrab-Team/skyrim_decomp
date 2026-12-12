// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj90d590, Obj90d590::Function90d590, g_unk90d590_0, g_unk90d590_1, Member0_90d590, Callee90f1b0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_90d590
{
};

extern std::uint64_t g_unk90d590_0;
extern Member0_90d590 g_unk90d590_1;

void Callee90f1b0(std::uint64_t, Member0_90d590*, std::uint64_t);  // callee at 0x90f1b0, declared only

// A partial view of the class that owns the function.
class Obj90d590
{
public:
    void Function90d590(std::uint64_t a_arg1);
};
