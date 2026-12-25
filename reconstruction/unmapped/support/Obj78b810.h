// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj78b810, Obj78b810::Function78b810, g_unk78b810_0, Obj78b810::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern void (*g_unk78b810_0)(void*);

// A partial view of the class that owns the function.
class Obj78b810
{
public:
    void Function78b810();

    void* unk00;  // 00
};
