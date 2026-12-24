// Source exposure: mixed (names and declarations from the sibling decompilation; bshavok/Owneraa5f70.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionb078c0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb078c0 Functionb078c0
// CI hash: 0xb078c0 ?Functionb078c0@@YAPEAUObject_b078c0@@PEAU1@PEAUObject2_b078c0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_f_o2.cpp:235
// Adapted bodies: Functionb078c0, from src/f4staging/f4blk_141ec0000_f_o2.cpp (0x141ecf220) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_b078c0.h"

// Passes both objects to Functionadbd30, sets the first one's table pointers and members, copies the second one's trailing block into its embedded block and returns it.
Object_b078c0* Functionb078c0(Object_b078c0* apArg1, Object2_b078c0* apArg2)
{
    Functionadbd30(apArg1, apArg2);
    // The table pointer is written twice, as a base and then a derived constructor would (guess).
    apArg1->pointer00 = g_table_19de6c8;
    apArg1->value48 = apArg2->value48;
    apArg1->pointer00 = g_table_19dfac8;
    Object3_b078c0* sub = &apArg1->value50;
    sub->value00 = 0xffffffff;
    sub->pointer08 = nullptr;
    apArg1->value70 = 0;
    Owneraa5f70::Functionaa5f70(sub, apArg2->value50, 0x20);
    return apArg1;
}
