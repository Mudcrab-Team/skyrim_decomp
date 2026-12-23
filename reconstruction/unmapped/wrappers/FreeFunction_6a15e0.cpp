// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x6a15e0 Function6a15e0
// CI hash: 0x6a15e0 ?Function6a15e0@@YA_NPEBUActor6a15e0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_6a15e0.h"

// Reports whether the package that is running has type 0x1C.
bool Function6a15e0(const Actor6a15e0* a_actor)
{
    if (a_actor->process) {
        const Package6a15e0* package = GetPackage6a15e0(a_actor->process);
        if (package && package->type == 0x1C) {
            return true;
        }
    }
    return false;
}
