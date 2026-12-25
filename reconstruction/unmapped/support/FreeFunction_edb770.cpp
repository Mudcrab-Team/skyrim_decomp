// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xedb770 Functionedb770
#include "FreeFunction_edb770.h"

// Builds the arena in its static storage on the first call.
void Functionedb770()
{
    if (!g_arena_edb770) {
        g_arena_edb770 = ::new (g_arenaStorage_edb770) Arena_edb770;
    }
}
