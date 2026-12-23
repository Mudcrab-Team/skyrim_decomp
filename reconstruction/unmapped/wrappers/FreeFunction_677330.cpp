// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x677330 Function677330
// CI hash: 0x677330 ?Function677330@@YA_NPEAXPEBUObject677330@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_677330.h"

// Accepts the object unless the player state blocks it or the object has type 3.
bool Function677330(void*, const Object677330* a_object)
{
    return !IsBlocked677330(g_player677330) && a_object->type != 3;
}
