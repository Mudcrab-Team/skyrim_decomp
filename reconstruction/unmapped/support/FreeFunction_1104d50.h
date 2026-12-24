// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from bscore/Unlock1123fe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1104d50.
// buffer, data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// CommandData_1104d50: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// vtable, generator, time, clipIndex: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Unlock1123fe0, Unlock1123fe0::Function1123fe0: from bscore/Unlock1123fe0.h, labelled there
// g_pointer1a95910, unk08, unk0C, unk1E: GUESS(low); names chosen here
// Function1104d50: GUESS(low) OBSERVED; offsets, slots or numbers as seen
#pragma once

#include <cstdint>

#include "../../bscore/Unlock1123fe0.h"

// Record passed on; unk0C and unk1E are never set and only keep the offsets.
struct CommandData_1104d50
{
    void*         vtable;     // 00
    std::uint32_t unk08;      // 08
    std::uint32_t unk0C;      // 0C
    void*         generator;  // 10
    float         time;       // 18
    std::uint16_t clipIndex;  // 1C
    std::uint16_t unk1E;      // 1E
};
static_assert(sizeof(CommandData_1104d50) == 0x20, "CommandData_1104d50 size");

// Stored by address in the record; defined in the image, outside this unit.
extern void* g_pointer1a95910;  // address 0x1a95910

// Builds a command record on the stack from the generator, clip index and time, and passes it to Function1123fe0 of the object after the given one.
void Function1104d50(Unlock1123fe0* buffer, void* generator, std::uint16_t clipIndex, float time);
