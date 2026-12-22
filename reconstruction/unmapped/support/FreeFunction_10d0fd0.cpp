// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the compared function.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x10d0fd0 FinishPair10d0fd0
// CI hash: 0x10d0fd0 ?FinishPair10d0fd0@@YAXPEAUPair10d0fd0@@H@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_10d0fd0.h"

void FinishPair10d0fd0(Pair10d0fd0* pair, int flag)
{
    if (pair) {
        Finish_aa77c0(&pair->first, flag);
        Finish_aa77c0(&pair->second, flag);
    }
}
