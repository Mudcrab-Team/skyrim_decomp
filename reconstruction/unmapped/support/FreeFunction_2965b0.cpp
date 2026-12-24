// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x2965b0 Function2965b0
// CI hash: 0x2965b0 ?Function2965b0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_2965b0.h"

// Deletes the shared owner.
void Function2965b0()
{
    delete g_owner31a5730;
    g_owner31a5730 = nullptr;
}
