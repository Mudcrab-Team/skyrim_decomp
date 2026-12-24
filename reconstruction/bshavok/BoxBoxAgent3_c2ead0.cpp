// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original; the registration follows the style of merged 0xc7b460 (bshavok/hkpCollisionDispatcher_c7b460.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xc2ead0 BoxBoxAgent3::Register
// CI hash: 0xc2ead0 ?Register@BoxBoxAgent3@@SAXAEAVhkpCollisionDispatcher_b3ca60@@@Z
// Adapted bodies: none
#include "BoxBoxAgent3_c2ead0.h"

// Registers the agent for its pair of shape types.
void BoxBoxAgent3::Register(hkpCollisionDispatcher_b3ca60& a_dispatcher)
{
    hkpCollisionDispatcher_b3ca60::Agent3Funcs funcs;
    InitFuncs(funcs);
    a_dispatcher.RegisterAgent3(funcs, kBox, kBox);
}
