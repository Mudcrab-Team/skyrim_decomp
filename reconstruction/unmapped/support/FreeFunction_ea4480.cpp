// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Changed since the first merge: the work on one slot is a helper that takes a slot pointer, and the null check belongs to it.
// 0xea4480 Functionea4480
// CI hash: 0xea4480 ?Functionea4480@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_ea4480.h"

// Applies the preset to each of the four slots.
void Functionea4480()
{
    for (int i = 0; i < 4; ++i) {
        ApplyPresetea4480(&g_slotsea4480[i]);
    }
}
