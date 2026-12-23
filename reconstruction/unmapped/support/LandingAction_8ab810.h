// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LandingAction_8ab810::LoadGame, LandingAction_8ab810: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// path, controller, distance, position, handle, a_buffer: GUESS(low); reads the saved links and values
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"
#include "unmapped/support/FreeFunction_85d210.h"

// The saved state of the object.
struct LandingAction_8ab810
{
    void LoadGame(BGSLoadGameBuffer& a_buffer);

    NiPointer<NiRefObject> path;  // 00
    NiPointer<NiRefObject> controller;  // 08
    float distance;  // 10
};
