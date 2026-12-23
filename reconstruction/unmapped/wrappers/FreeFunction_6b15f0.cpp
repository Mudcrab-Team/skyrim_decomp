// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x6b15f0 Function6b15f0
// CI hash: 0x6b15f0 ?Function6b15f0@@YAXPEAVActor6b15f0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_6b15f0.h"

// Refreshes the actor when its own check passes.
void Function6b15f0(Actor6b15f0* a_actor)
{
    if (a_actor->Check6b15f0()) {
        Refresh6b15f0(a_actor);
    }
}
