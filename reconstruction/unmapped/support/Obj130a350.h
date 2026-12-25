// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj130a350, Obj130a350::Function130a350, g_unk130a350_0, Member0_130a350, Obj130a350::unk00, Obj130a350::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_130a350
{
};

extern Member0_130a350 g_unk130a350_0;

// A partial view of the class that owns the function.
class Obj130a350
{
public:
    std::uint32_t Function130a350();

    Member0_130a350* unk00;  // 00
    std::uint32_t unk08;  // 08
};
