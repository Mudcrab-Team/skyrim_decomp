// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x6ca230 Function6ca230
// CI hash: 0x6ca230 ?Function6ca230@@YAPEAXPEAVActor6ca230@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_6ca230.h"

// Returns the object of the entry the actor's body data gives, or null.
void* Function6ca230(Actor6ca230* a_actor)
{
    Body6ca230* body = a_actor->GetHolder6ca230().body;
    if (body) {
        const Entry6ca230* entry = GetEntry6ca230(body);
        if (entry) {
            return entry->object;
        }
    }
    return nullptr;
}
