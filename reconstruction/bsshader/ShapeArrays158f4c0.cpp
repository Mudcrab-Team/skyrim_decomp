// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling decompilation; sibling symbol map, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_2_f4.cpp:115
// 0x158f4c0 ShapeArrays158f4c0::~ShapeArrays158f4c0
// CI hash: 0x158f4c0 ??1ShapeArrays158f4c0@@QEAA@XZ
// Adapted bodies: the destructor follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ShapeArrays158f4c0.h"

// Frees the arrays; the node reference is released after them.
ShapeArrays158f4c0::~ShapeArrays158f4c0()
{
    FreeArray(vertices);
    FreeArray(colors);
    FreeArray(indices);
}
