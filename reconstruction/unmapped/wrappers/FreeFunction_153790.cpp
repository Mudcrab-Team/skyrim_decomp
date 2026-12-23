// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x153790 Function153790
// CI hash: 0x153790 ?Function153790@@YA_NPEBUEffect153790@@0@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_153790.h"

// Reports whether both effects exist and their base settings carry the flag.
bool Function153790(const Effect153790* a_first, const Effect153790* a_second)
{
    return a_first && a_second && a_first->HasFlag153790() && a_second->HasFlag153790();
}
