// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing; the shared scope header named below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x151d260 (gamebryo/nimain/NiObject_151d260): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this unit; the shared header it includes names its own.
// Allocate, byteCount: GUESS(low)
// Function15187c0, Owner15187c0: GUESS(low) STANDIN
// NiObject, GetShaderHeap, gap10: GUESS(low) STANDIN
#pragma once
#include "NiObject_151d260.h"

class Owner15187c0 : public NiObject
{
public:
    static void* operator new(std::size_t byteCount) { return GetShaderHeap()->Allocate(byteCount, 0, false); }

    Owner15187c0();

    // Guess: creates one property under the shader allocation context; the constructor keeps it.
    static void Function15187c0();

    std::uint8_t gap10[0x150];
};
static_assert(0x160 == sizeof(Owner15187c0), "lighting property size");
