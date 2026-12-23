// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x690b20 Function690b20
// CI hash: 0x690b20 ?Function690b20@@YA_NPEBUActor690b20@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_690b20.h"

// Reports whether the package that is running has type 0x17.
bool Function690b20(const Actor690b20* a_actor)
{
    if (a_actor->process) {
        const Package690b20* package = GetPackage690b20(a_actor->process);
        if (package && package->type == 0x17) {
            return true;
        }
    }
    return false;
}
