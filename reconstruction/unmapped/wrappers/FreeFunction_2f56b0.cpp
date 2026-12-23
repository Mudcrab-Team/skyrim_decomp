// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x2f56b0 Function2f56b0
// CI hash: 0x2f56b0 ?Function2f56b0@@YAPEAXPEAUHost2f56b0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_2f56b0.h"

// Returns the pointer held by the extra record of type 0x69, or null.
void* Function2f56b0(Host2f56b0* a_host)
{
    Extra2f56b0* extra = Find2f56b0(&a_host->extra, 0x69);
    if (!extra) {
        return nullptr;
    }
    return extra->value;
}
