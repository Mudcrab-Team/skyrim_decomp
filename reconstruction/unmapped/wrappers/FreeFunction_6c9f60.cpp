// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x6c9f60 Function6c9f60
// CI hash: 0x6c9f60 ?Function6c9f60@@YAPEAXPEAVActor6c9f60@@PEBV1@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_6c9f60.h"

// Looks the other actor up in the actor's group, when there is a group.
void* Function6c9f60(Actor6c9f60* a_actor, const Actor6c9f60* a_other)
{
    Group6c9f60* group = a_actor->GetGroup6c9f60();
    return group ? Find6c9f60(group, a_other) : nullptr;
}
