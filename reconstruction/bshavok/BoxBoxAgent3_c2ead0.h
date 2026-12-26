// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original; the registration follows the style of merged 0xc7b460 (bshavok/hkpCollisionDispatcher_c7b460.cpp).
// SPDX-License-Identifier: CC0-1.0
// BoxBoxAgent3, Register, InitFuncs, kBox, a_dispatcher, a_funcs: GUESS(low) STANDIN; named by the shape type that it registers twice; 4 is taken to be the box
#pragma once

#include "bshavok/hkpCollisionDispatcher_b3ca60.h"

// The streamed agent for two Box shapes.
struct BoxBoxAgent3
{
    static constexpr hkpShapeType kBox = static_cast<hkpShapeType>(4);

    static void InitFuncs(hkpCollisionDispatcher_b3ca60::Agent3Funcs& a_funcs);  // callee at 0xc2eb40
    static void Register(hkpCollisionDispatcher_b3ca60& a_dispatcher);           // compared: 0xc2ead0
};
