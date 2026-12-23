// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functiond3db40.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd3db40 Functiond3db40
// CI hash: 0xd3db40 ?Functiond3db40@@YAPEAUObject_d3db40@@PEAU1@PEAX1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_2_o2.cpp:59
// Adapted bodies: Functiond3db40, from src/f4staging/f4blk_142270000_2_o2.cpp (0x1422721e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_d3db40.h"

// Sets pointer00 to the address of g_table_1a2ad10, pointer08 and pointer10 to 0, pointer18 to apArg3 and pointer20 to apArg2, and returns apArg1.
Object_d3db40* Functiond3db40(Object_d3db40* apArg1, void* apArg2, void* apArg3)
{
    apArg1->pointer18 = apArg3;
    apArg1->pointer20 = apArg2;
    apArg1->pointer00 = g_table_1a2ad10;
    apArg1->pointer08 = 0;
    apArg1->pointer10 = 0;
    return apArg1;
}
