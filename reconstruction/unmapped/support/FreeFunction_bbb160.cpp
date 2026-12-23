// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionbbb160.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbbb160 Functionbbb160
// CI hash: 0xbbb160 ?Functionbbb160@@YAPEAUObject_bbb160@@PEAU1@PEAUArg1_bbb160@@_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_f_o2.cpp:546
// Adapted bodies: Functionbbb160, from src/f4staging/f4blk_141f60000_f_o2.cpp (0x141f6f9c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_bbb160.h"

// Calls Functionadbd30 on the object, sets pVtable (ending as g_table_1a04b10) and unk48 (from value48 of the argument), stores in unk50 and unk60 what V15 of the argument's two pointers returns for auiArg2, or 0 where a pointer is not set, sets the two low bits of unk30 and returns the object.
Object_bbb160* Functionbbb160(Object_bbb160* apThis, Arg1_bbb160* apArg1, std::uint64_t auiArg2)
{
    Functionadbd30(apThis);
    apThis->pVtable = g_table_19de6c8;
    apThis->unk48 = apArg1->value48;
    apThis->pVtable = g_table_1a04b10;
    Type2_60_bbb160* first = apArg1->pointer50;
    std::uint64_t second;
    if (first) {
        std::uint64_t third = first->V15(auiArg2);
        second = third;
    } else {
        second = 0;
    }
    apThis->unk50 = second;
    Type3_70_bbb160* fourth = apArg1->pointer60;
    std::uint64_t fifth;
    fifth = 0;
    if (fourth) {
        std::uint64_t sixth = fourth->V15(auiArg2);
        fifth = sixth;
    }
    apThis->unk30 = apThis->unk30 | 3;
    apThis->unk60 = fifth;
    return apThis;
}
