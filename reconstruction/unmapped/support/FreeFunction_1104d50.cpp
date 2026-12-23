// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from bscore/Unlock1123fe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1104d50.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1104d50 Function1104d50
// CI hash: 0x1104d50 ?Function1104d50@@YAXPEAVUnlock1123fe0@@PEAXGM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f40000_4_o2.cpp:349
// Adapted bodies: Function1104d50, from src/f4staging/f4blk_141f40000_4_o2.cpp (0x141f449a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1104d50.h"

// Builds a command record on the stack from the generator, clip index and time, and passes it to Function1123fe0 of the object after the given one.
void Function1104d50(Unlock1123fe0* buffer, void* generator, std::uint16_t clipIndex, float time)
{
    CommandData_1104d50 data;
    data.vtable = &g_pointer1a95910;
    data.unk08 = 0x1FFFF;
    data.generator = generator;
    data.time = time;
    data.clipIndex = clipIndex;
    buffer[1].Function1123fe0(&data);
}
