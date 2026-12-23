// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x6ca140 Function6ca140
// CI hash: 0x6ca140 ?Function6ca140@@YAPEAXPEBUActor6ca140@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_6ca140.h"

// Returns the object of the equipped entry, or null.
void* Function6ca140(const Actor6ca140* a_actor)
{
    if (a_actor->process) {
        const Entry6ca140* entry = GetEntry6ca140(a_actor->process);
        if (entry) {
            return entry->object;
        }
    }
    return nullptr;
}
