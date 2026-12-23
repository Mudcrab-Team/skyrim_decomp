// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x6cc460 Function6cc460
// CI hash: 0x6cc460 ?Function6cc460@@YAXPEAVActor6cc460@@PEAUItem6cc460@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_6cc460.h"

// Adds the item, once and with no further data, when one is given.
void Function6cc460(Actor6cc460* a_actor, Item6cc460* a_item)
{
    if (a_item) {
        a_actor->AddItem6cc460(a_item, nullptr, 1, nullptr);
    }
}
