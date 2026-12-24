// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe137d0 Object_e137d0::Object_e137d0
// CI hash: 0xe137d0 ??0Object_e137d0@@QEAA@PEBUSource_e137d0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142030000_e_o2.cpp:641
// Adapted bodies: Object_e137d0::Object_e137d0, from src/f4staging/f4blk_142030000_e_o2.cpp (0x14203eb20) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Object_e137d0.h"

// Builds the base with true, clears four members, copies the source values and calls slot 05 with the flags when they are not zero.
Object_e137d0::Object_e137d0(const Source_e137d0* source) :
    Base_d74900(true)
{
    unk30 = 0;
    unk48 = 0;
    unk50 = 0;
    unk34 = 0;
    unk38 = source->value10;
    unk40 = source->value18;
    unk44 = source->value20;
    unk20 = source->value00;
    unk28 = source->value08;
    Apply(source->value1C);
}
